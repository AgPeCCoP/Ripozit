#include <iostream>
#include <Windows.h>
using namespace std;

//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int izmereniya;
//    int summa= 0 ;
//    cout << "Введите количество измерений: ";
//    cin >> izmereniya;
//    int temperatura;
//    int mintemp = 10000;
//    int maxtemp = -10000;
    //for (int i = 1; i <= izmereniya; i++) {
//        cout << "Введите количество температуры: ";
//        cin >> temperatura;
//        summa += temperatura;
//        if (temperatura < mintemp) {
//            mintemp = temperatura;
//
//        }
//        if (temperatura > maxtemp)
//            maxtemp = temperatura;
//        
//    }
//    cout << "Максимальная температура: " << maxtemp << endl;
//    
//    cout << "Минимальная температура: " << mintemp << endl;
//
//    cout << "Средняя температура: " << summa / izmereniya << endl; 
//}


//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int budjet;
//    int pokupki;
//    int yspeshpokupki= 0;
//    int otklonenpokupki = 0;
//    int stoimostpokupki;
//    int potrachdengi = 0;
//    cout << "Введите первоначальный бюджет от 0 до 100 000: ";
//    cin >> budjet;
//    cout << "Сколько хотите сделать покупок от 1 до 12: ";
//    cin >> pokupki;
//    while (budjet >= 0) {
//        cout << "Сколько стоит покупка? От 1 до 20000: ";
//        cin >> stoimostpokupki;
//        pokupki--;
//        if (budjet < stoimostpokupki) {
//            cout << "Покупка невозможна" << endl;
//            otklonenpokupki++;
//        }
//        if (budjet >= stoimostpokupki) {
//            budjet -= stoimostpokupki;
//            cout << "Покупка прошла" << endl;
//            potrachdengi += stoimostpokupki;
//            yspeshpokupki++;
//        }
//        if (pokupki == 0) {
//            break;
//        }
//        cout << "Оставшийся бюджет: " << budjet  << endl;
//    }
//
//    cout << "количество успешных покупок : " << yspeshpokupki << endl;
//
//    cout << "количество отклоненных покупок : " << otklonenpokupki << endl;
//
//    cout << "Потраченных деньги: " << potrachdengi << endl;
//}


//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int vremyazapuska;
//    int velichshaga;
//
    //cout << "Введите время запуска от 1 до 600: ";
    //cin >> vremyazapuska;
    //cout << "Введите величину шага обратного отчета от 2 до 60: ";
    //cin >> velichshaga;
//    while (vremyazapuska >= 0){
//        cout << vremyazapuska << endl;
//        vremyazapuska -= velichshaga;
//
//        if (vremyazapuska >= 30) {
//
//        }
//        if (vremyazapuska < 30) {
//        }
//        if (vremyazapuska <= 0) {
//            break;
//        }
//    }
//    cout << 0;
//}


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int ocenki;
    int kolKlientov;

    cout << "Введите количетсво клиентов: ";
    cin >> kolKlientov;
    cout << "Введите оценки от 1 до 5: ";
    cin >> ocenki;
    while (ocenki != 0) {
        if ()