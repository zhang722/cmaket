#include <string>

#include "cxxopts.hpp"

namespace cmaket {


class Param {
public:
    std::string name;
    bool createSrcDir;    
    bool createBuildDir;    
    bool createIncludeDir; 
    Param(cxxopts::ParseResult& results);
};

}