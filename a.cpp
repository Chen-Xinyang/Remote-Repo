#include <iostream>
#include <cstdlib>

int main() {
    std::cout << "=== C++ 环境测试程序 ===" << std::endl;
    std::cout << "编译器: " << __cplusplus << " 标准" << std::endl;

#ifdef __GNUC__
    std::cout << "GCC 版本: " << __GNUC__ << "." << __GNUC_MINOR__ << "." << __GNUC_PATCHLEVEL__ << std::endl;
#endif

#ifdef _MSC_VER
    std::cout << "MSVC 版本: " << _MSC_VER << std::endl;
#endif

#ifdef __clang__
    std::cout << "Clang 版本: " << __clang_major__ << "." << __clang_minor__ << "." << __clang_patchlevel__ << std::endl;
#endif

    std::cout << "sizeof(int) = " << sizeof(int) << " 字节" << std::endl;
    std::cout << "sizeof(void*) = " << sizeof(void*) << " 字节 (";
    std::cout << (sizeof(void*) == 8 ? "64位" : "32位") << ")" << std::endl;

    std::cout << "\n环境安装成功！程序运行正常。" << std::endl;

    return 0;
}
