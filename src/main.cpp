#include <iostream>
#include <windows.h>

int main() {
    int a = 5;
    std::cout << "Hello" << std::endl;
    system("pause");
    int b = 10;
    std::cout << "Value of b: " << b << std::endl;
    std::cout << "Value of a: " << a << std::endl;
    system("pause");
    std::cout << "Sum of a and b: " << a+b << std::endl;
    return 0;
}