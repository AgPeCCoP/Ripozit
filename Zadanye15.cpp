#include <iostream>
#include <string>

int main() {


    setlocale(LC_ALL, "");
    std::string name = "Fak";
    int helth;
    int yron;
    int hilka;

    std::string rockingChair;
    std::cout << "Сколько у тебя здоровья?\n";
    std::cin >> helth;
    std::cout << "Ok, " << helth << "!\n";
    std::cout << "Сколько получено урона?\n";
    std::cin >> yron;
    std::cout << "Aga, " << yron << "!\n";
    std::cout << "Сколько хочешь востановить?\n";
    std::cin >> hilka;
    std::cout << "Значит, " << hilka << "!\n";


    std::cout << "Получено урона: " << helth - yron;
    std::cout << " Востановлено здоровья: " << hilka + helth;
    

    return 0;
}