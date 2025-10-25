

#include <iostream>
#include <Windows.h>

int main()
{
    //1.10-1.11
    SetConsoleOutputCP(1251); 
    SetConsoleCP(1251);
    std::cout << "¬ведите свое им€" << std::endl;
    std::string name; 
    std::cin >> name;
    std::cout << name << std::endl;
    std::cout << "¬ведите название футбольной команды" << std::endl;
    std::string name_foorball;
    std::cin >> name_foorball;
    std::cout << name_foorball << "- это чемпион!" << std::endl;
}