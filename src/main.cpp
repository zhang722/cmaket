#include <iostream>

#include "cxxopts.hpp"

int main(int argc, char** argv) {
    cxxopts::Options options(PROJECT_NAME, "cmake template tool");
    options.add_options()
        ("h,help", "help")
        ("name", "project name", cxxopts::value<std::string>()->default_value("new_cmake_project"))
        ("s,src", "create src directory", cxxopts::value<bool>()->default_value("true"))
        ("i,include", "create include directory", cxxopts::value<bool>()->default_value("true"))
        ("b,build", "create build directory", cxxopts::value<bool>()->default_value("true"))
    ;

    options.parse_positional({"name"});
    auto result = options.parse(argc, argv);


    if (result.count("help"))
    {
      std::cout << options.help() << std::endl;
      exit(0);
    }

    if (!result.count("name")) {
        std::cout << "Usage:" << std::endl;
        std::cout << "    cmaket [name]\n" << std::endl;
        std::cout << "    A name is needed for project.\n" << std::endl;
    }

    

    return 0;
}