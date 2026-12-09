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


//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int nit = 0;
//    int otric = 0;
//    int polosh = 0;
//    int ocenki = 1, kolich = 0;
//    double summa = 0;
//    int kolKlientov;
//
//    cout << "Введите количетсво клиентов: ";
//    cin >> kolKlientov;
//    while (ocenki != 0) {
//        cout << "Введите оценку ";
//        cin >> ocenki;
//        if (ocenki == 0) {
//            break;
//        }
//        kolich++;
//        summa = summa + ocenki;
//        cout << "Арифмитическое: " << summa / kolich << endl;
//        if (ocenki > 3) {
//            polosh++;
//        }
//        if (ocenki == 3) {
//            nit++;
//        }
//        if (ocenki <= 2) {
//            otric++;
//        }
//    }
//}


//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int sumaavto;
//    int skorost;
//    int narushenia;
//    int narushnebilo;
//
//
//    cout << "Введите количетсво авто: ";
//    cin >> sumaavto;
//
//    for (int i = 0; i < sumaavto; i++) {
//        cout << "С какой скоротью едет автомобиль  " << endl;
//        cin >> skorost;
//        if (skorost <= 60) {
//            cout << "Нарушение осутствует " << endl;
//        }
//        if (skorost >= 61 && skorost <= 70) {
//            cout << "Предупрждение " << endl;
//        }
//        if (skorost >= 71 && skorost <= 90) {
//            cout << "Штраф 500 рэ " << endl;
//        }
//        if (skorost >= 91 && skorost <= 110) {
//            cout << "Штраф 1500 рэ " << endl;
//        }
//        if (skorost > 110) {
//            cout << "Штраф 3000 рэ " << endl;
//        }
//    }
//}


//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int parol = 0;
//    int popitka = 0;
//
//    while (parol != 4826) {
//        cout << "Введите пароль: ";
//        cin >> parol;
//        if (parol == 4826) {
//            cout << "Доступ разрешен" << endl;
//            break;
//        }
//
//        if (parol != 4826) {
//            cout << "Пароль не подошел " << endl;
//            popitka++;
//        }
//        if (popitka >= 3) {
//            cout << "Доступ запрщен, аккаунт заблокирован" << endl;
//            break;
//        }
//    }
//}


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int zariad;
    int chasiraboty;
    int reshim;
    int rashod;

    cout << "Введите заряд: " << endl;
    cin >> zariad;

    cout << "Введите часы работы: " << endl;
    cin >> chasiraboty;

    cout << "Введите режим: " << endl;
    cin >> reshim;

    for (int i = 1; i <= chasiraboty; i++) {
        if (reshim == 1) {
            cout << "" << zariad - 12 << endl;
        }
        if (reshim == 2) {
            cout << "" << zariad - 19 << endl;
        }
        if (reshim == 3) {
            cout << "" << zariad - 5 << endl;
        }
    }
}

