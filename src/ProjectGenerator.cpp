#include <filesystem>
#include <iostream>
#include <fstream>

#include "param.h"

namespace cmaket
{

void generate(const Param& param) {
    namespace fs = std::filesystem;
    fs::path dir = param.name;
    try {
        // 尝试创建文件夹（如果存在则抛出异常）
        if (!fs::create_directory(dir)) {
            std::cerr << "错误：文件夹 '" << dir << "' 已存在\n";
            return;
        }
        
        std::cout << "成功创建文件夹: " << dir << "\n";
        
        // 在文件夹中创建文件
        fs::path file_path = dir / "my_file.txt";
        std::ofstream out_file(file_path);
        
        if (!out_file) {
            std::cerr << "错误：无法创建文件 '" << file_path << "'\n";
            return;
        }
        
        // 写入一些内容到文件
        out_file << "这是一个在新建文件夹中创建的文件\n";
        out_file.close();
        
        std::cout << "成功创建文件: " << file_path << "\n";
        
    } catch (const fs::filesystem_error& e) {
        std::cerr << "文件系统错误: " << e.what() << "\n";
        return;
    } catch (const std::exception& e) {
        std::cerr << "一般错误: " << e.what() << "\n";
        return;
    }
    
    return;
}

} // namespace cmaket