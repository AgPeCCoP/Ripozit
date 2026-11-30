//#include <iostream>
//
//int main()
//{
//    int vozrast;
//    std::cin >> vozrast;
//
//    if (vozrast >= 18) {
//        std::cout << "vam est 18\n";
//    }
//    else
//    {
//        std::cout << vozrast << "vam net 18";
//    }
//}

//#include <iostream>
//
//int main()
//{ 
//    int chislo;
//    std::cin >> chislo;
//
//    
//        if (chislo > 0) 
//        {
//            std::cout << "chislo bolshe 0\n";
//        }
//        else if (chislo < 0)
//        {
//                std::cout << chislo << "chislo menshe 0";
//        }
//        else 
//        { 
//            std::cout << chislo << "chislo ravno 0"; 
//        }
//}

//#include <iostream>
//
//int main()
//{
//    int a;
//    int b;
//    std::cin >> a;
//    std::cin >> b;
//    std::cout << a << "" << b << std::endl;
//
//    if (a > b)
//    {
//        std::cout << "Pervoe chisli bolshe";
//    }
//    else if (a < b)
//    {
//        std::cout << " Vtoror chislo bolche";
//    }
//    else
//    {
//        std::cout << " Vtoror chislo pavno nulu";
//    }
//}

//#include <iostream>
//
//int main()
//{
//    int a;
//    std::cin >> a;
//
//
//    if (a % 2 == 0)
//    {
//        std::cout << "chislo shetkoe";
//    }
//    else 
//    {
//        std::cout << " chislo ne chetkoe";
//    }
//}

//#include <iostream>
//
//int main()
//{
//    int a, b, c;
//    std::cin >> a;
//    std::cin >> b;
//    std::cin >> c;
//    int max = a;
//
//    if (b > max)
//    {
//        max = b;
//    }
//    else if (c > max)
//    {
//        max = c;
//    }
//    std::cout << a << "" << b << "" << c << "" << std::endl;
//    std::cout << max;
//}

//#include <iostream>
//
//int main()
//{
//    int balli;
//    std::cin >> balli;
//
//    {
//        if (balli >= 90)
//            std::cout << "otlicno";
//    }
//
//     if (balli <= 89 && balli >= 70)
//    {
//        std::cout << "horosho";
//    }
//
//    else if (balli <= 69 && balli >= 50)
//    {
//        std::cout << "ydovret";
//    }
//
//    else if (balli <= 49 && balli >= 0)
//    {   
//        std::cout << "neydovlet";
//    }
//}

#include <string>
#include <iostream>
#include <windows.h>
using std::cout;
using std::cin;
using std::endl;
using std::string;


//int main()
//{
//    int vozrast;
//    std::cin >> vozrast;
//
//    {
//        if (vozrast < 7)
//             std::cout << "besplatno";
//    }
//
//    if (vozrast <= 17 && vozrast >= 7)
//    {
//        std::cout << "250";
//    }
//
//    else if (vozrast <= 59 && vozrast >= 18)
//    {
//        std::cout << "50";
//    }
//
//    else if (vozrast)
//    {
//        std::cout << "300";
//    }
//}

//int main()
//{
//    double stoimost;
//    double skidka;
//    std::cin >> stoimost;
//
//    if (stoimost >= 3000 and stoimost <= 10000)
//    {
//        skidka = 0.05;
//    }
//
//    else (stoimost > 10000);
//    {
//        skidka = 0.10;
//    }
//
//    std::cout << stoimost << std::endl;
//    std::cout << stoimost - (stoimost * skidka);
//}

//int main()
//{
//    int vozrast;
//    bool soprovozhdaushiy;
//    bool bilet;
//    std::cin >> vozrast;
//    std::cin >> bilet;
//    std::cin >> soprovozhdaushiy;
//
//    if (vozrast >= 18 && bilet == 1) {
//        std::cout << "Prohod razresh";
//    }
//    else if (vozrast < 18 && soprovozhdaushiy == 1) {
//        std::cout << "Prohod razresh";
//    }
//    else {
//        std::cout << "Prohod zapresh";
//    }
//}
//
//
//int main()
//{
//    int summapokup;
//    bool activpodpiska;
//    std::cin >> summapokup;
//    std::cin >> activpodpiska;
//
//    if (summapokup >= 3000 or activpodpiska == 1) {
//
//        std::cout << "obshaya summa" << summapokup << "rub";
//    }
//    else{
//        std::cout << "obshaya summa s dostavkoy" << summapokup + 350 << "rub";
//    }
//}
//
//
//int main()
//{
//    bool parol;
//    bool ban;
//    std::cin >> parol;
//    std::cin >> ban;
//
//    if (parol == 1 && ban == 0) {
//
//        std::cout << "avtorizacia yspeshno";
//    }
//    else {
//        std::cout << "vi ne avtorizirovanny";
//    }
//}
//
//
//int main()
//{
//    int vozrast;
//    int dohod;
//    bool dolg;
//    bool polych;
//    int a = 0;
//    std::cin >> vozrast;
//    std::cin >> dohod;
//    std::cin >> dolg;
//    std::cin >> polych;
//
//    if (vozrast >= 21 and vozrast <= 65 and dolg == 0) {
//
//        a += 1;
//    }
//    if (dohod > 80000 or polych == 1) {
//        a += 1;
//    }
//
//    if (a == 2)
//    {
//        std::cout << "Kredit odobren";
//    }
//    else std::cout << "Kredit ne odobren";
//}
//
//
//
//int main()
//{
//    int vozrast;
//    int dohod;
//    bool dolg;
//    bool polych;
//    int a = 0;
//    std::cin >> vozrast;
//    std::cin >> dohod;
//    std::cin >> dolg;
//    std::cin >> polych;
//
//    if (vozrast >= 21 and vozrast <= 65 and dolg == 0) {
//
//        a += 1;
//    }
//    if (dohod > 80000 or polych == 1) {
//        a += 1;
//    }
//
//    if (a == 2)
//    {
//        std::cout << "Kredit odobren";
//    }
//    else std::cout << "Kredit ne odobren";
//}

//int enemy1_position = 5;
//int enemy_2_position = 1;
//
//int current_position = 0;
//
//std::cout << "Enter player current position:\n";
//cin >> current_position;
//
//if (current_position < 0 || current_position > 10) {
//    cout << "Player position invalid: " << current_position << " exiting...";
//    return 1;
//}
//
//int user_action = 0;
//
//cout << "Enter user action (1 - move left, 2 - move right, 3 - skip):\n";
//cin >> user_action;
//
//switch (user_action) {
//case 1:
//    current_position -= 1;
//    break;
//case 2:
//    current_position += 1;
//    break;
//case 3:
//    cout << "Doing nothing\n";
//    break;
//default:
//    cout << "Invalid action, exiting...";
//    return 0;
//}
//
//cout << "Player position after action: " << current_position << std::endl;
//
//auto is_position_invalid = current_position < 0 || current_position > 10;
//
//if (is_position_invalid) {
//    cout << "Invalid position after action: " << current_position << " exiting...";
//    return 0;
//}
//
//if (current_position == enemy1_position || current_position == enemy_2_position) {
//    cout << "Attacking enemy now!\n";
//}
//
//cout << "The journey is ended";
//
//}