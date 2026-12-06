## 方案一：临时设置控制台编码
直接在程序中写入 `std::system ("chcp 65001");`

## 方案二：根据操作系统设定
```cpp
    #include <iostream>
    #ifdef _WIN32
        #include <windows.h>
    #endif

    int main() {
    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);   // 输出按 UTF-8 解码
        SetConsoleCP(CP_UTF8);         // 输入也按 UTF-8（要读中文时才需要）
    #endif
        std::cout << "你好，世界！中文测试\n";
    }
```