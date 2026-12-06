#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <string>

//v1版本
//最简单的键值对解析器和写入文件操作

bool SaveToFile (const std::string &path, const std::map<std::string,std::string> &data)
//写入文件函数，两个参数分别为 写入的文件 写入的map
{
    std::ofstream fout (path, std::ios::app);   //创建一个ofstream对象
    
    //检查
    if (!fout) {
        //如果打开失败
        std::cout << "无法写入文件！" << std::endl;
        return false;
    }

    for (const auto &p : data) {
        //写入文件
        fout << p.first << " = " << p.second << "\n";
    }

    fout.close ();   //关闭文件
    return true;

}

std::string trim (const std::string &str) 
//辅助函数：去除字符串首尾的空格
{
    size_t first = str.find_first_not_of (" \t\r\n");
    //find_first_not_of 从字符串开头往后找，找到第一个不属于参数字符结合的字符，返回它的下标

    if (first == std::string::npos) return "";
    //std::string::npos 是 string 里表示“没找到”的特殊值

    size_t last = str.find_last_not_of (" \t\r\n");
    //同上，从字符串末尾往前找

    return str.substr (first, (last - first + 1));
    //substr (pos, len) 表示 从下标pos开始，截取长度为len的子字符串
    //last - first + 1 是长度，因为下标从0开始，比如从下标4到下标9，一共有
    //9 - 4 + 1 = 6 个字符
}

std::pair<std::string, std::string> 
Format (const std::string &data)
//解析格式,把 key = value 拆开
{
    //找到等号的位置获得下标
    size_t pos = data.find ('=');

    //如果没有等号，返回空的键值对
    if (pos == std::string::npos) return {"", ""};

    //拆解出键并去除空白
    std::string key = trim (data.substr (0, pos));   
    //从下标 0 开始，截取长度为pos的子字符串

    //拆解出值并去除空白
    std::string value = trim (data.substr (pos + 1));
    //从下标 pos + 1 开始，一直到字符串的结尾
    //注意pos要 + 1，原因： （假设等号的下标是5）
    // = h e ...
    // 5 6 7 ...

    return {key, value};   //返回键值对
}

std::map<std::string, std::string> 
Parser (const std::string &path)
//解析主函数
{
    std::map<std::string, std::string> result_map;   //准备一个装数据的对象

    std::ifstream file(path);   //打开文件
    //检查
    if (!file) {
        std::cout << "无法打开文件！" << std::endl;
        return result_map;
    }

    //按行读取
    std::string line;
    while (std::getline (file, line)) {   //读取到行时

        //处理首尾空白
        std::string clean_line = trim (line);

        //判断空行/注释并跳过
        if (clean_line.empty () || clean_line[0] == '#') continue;
        //测试打印,正常应该忽略注释和空格，打印出首尾没有空白的行
        // std::cout << '\n' << clean_line;

        //将拆分出来的键值对装好
        std::pair<std::string, std::string> kv = Format (clean_line);
        //测试打印，正常程序会按照特定格式输出
        // std::cout << "\nkey = " << kv.first << "\nvalue = " << kv.second << "\n";

        if (!kv.first.empty () && !kv.second.empty ()) {
            //将键值对放入map
            result_map.insert (kv);
        }
    }

    file.close ();   //关闭文件

    return result_map;   //返回map
}