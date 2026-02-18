#include <iostream>
#include <string>
#include <cmath>
int main() {
    int f;
    int s;
    std::string t;
    std::cout << "Введите первое число: ";
    std::cin >> f;
    std::cout << "Введите второе число: ";
    std::cin >> s;
    std::cout << "Введите операцию для чисел: + - * / ^ : ";
    std::cin >> t;
    if (t=="+") {
        std::cout << f+s;
    } else if (t=="-") {
        std::cout << f-s;
    } else if (t=="*") {
        std::cout << f*s;
    } else if (t=="/") {
        std::cout << f/s;
    } else if (t=="^") {
        std::cout << pow(f, s);
    } else {
        std::cout << "Ошибка" << "/n";
    }
    
    return 0;
}
