#include <iostream>

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");
    int a, b;

    std::cout << "Введите первое число: ";
    std::cin >> a;

    std::cout << "Введите второе число: ";
    std::cin >> b;

    int sum = a + b;
    std::cout << "Сумма: " << sum << std::endl;

    return 0;
}