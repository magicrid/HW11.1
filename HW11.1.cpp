#include <iostream>
#include <string>
#include <Windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string name{};
    std::string last_name{};

    std::cout << "Введите имя: ";
    std::getline(std::cin, name);


    std::cout << "Введите фамилию: ";
    std::getline(std::cin, last_name);

    std::cout << "Здравствуйте, " << name + " " + last_name + "!";

    return EXIT_SUCCESS;
}
