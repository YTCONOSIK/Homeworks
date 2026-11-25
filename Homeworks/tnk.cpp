#include <iostream>
#include <windows.h>
using namespace std; //ммммм, как в коди

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // характеристики самолетов: строка 0 - самолет 1, строка 1 - самолет 2
    int limit[2][3] = { { 750, 1500, 2000 },{ 1000, 2000, 3000 } }; // границы веса
    int cons[2][3] = { { 1, 4, 7 },{ 2, 4, 6 } };                   // литров на км
    int Tank[2] = { 300, 1000 };     // основной бак
    int DropTank[2] = { 0, 100 };    // сбрасываемый бак

    int choose;
    int ab, bc, payload;

    cout << "Введите номер самолета (1 или 2): ";
    while (true)
    {
        cin >> choose;
        if (choose != 1 && choose != 2)
        {
            cout << "Такого самолета нет" << endl;

        }
        else { break; }
    }
    
    cout << "Введите расстояние от A до B в км: ";
    cin >> ab;
    cout << "Введите расстояние от B до C в км: ";
    cin >> bc;
    cout << "Введите вес груза в кг: ";
    cin >> payload;
    while (true) {
        if (ab < 0 || bc < 0 || payload < 0)
        {
            cout << "Числа должны быть больше нуля" << endl;

        }
        else { break; }
    }

   

    int n = choose - 1;//номер самолета

    // расход по весу
    int r;
    if (payload <= limit[n][0])
        r = cons[n][0];
    else if (payload <= limit[n][1])
        r = cons[n][1];
    else if (payload <= limit[n][2])
        r = cons[n][2];
    else
    {
        cout << "Полет по маршруту невозможен: самолет не поднимает такой груз" << endl;
        return 0;
    }

    int fuelAB = ab * r;
    int fuelBC = bc * r;
    int TotFuel = Tank[n] + DropTank[n]; 

    if (fuelAB > TotFuel)
    {
        cout << "Полет по маршруту невозможен: на полет от A до B нужно " << fuelAB << endl;
        return 0;
    }

    if (fuelBC > Tank[n])
    {
        cout << "Полет по маршруту невозможен: на B-C нужно " << fuelBC << endl;
        return 0;
    }

 
    int mainTank = fuelAB - DropTank[n];
    if (mainTank < 0) {
        mainTank = 0;
    }
    int remaining = Tank[n] - mainTank;

    int Refuel = fuelBC - remaining;
    if (Refuel < 0) {
        Refuel = 0;
    }
    cout << endl;
    cout << "Расход: " << r << " л/км" << endl;
    cout << "Топливо на A-B: " << fuelAB << " л" << endl;
    cout << "Остаток в баке в точке B: " << remaining << " л" << endl;
    cout << "Топливо на B-C: " << fuelBC << " л" << endl;
    cout << "Минимальная дозаправка в точке B: " << Refuel << " л" << endl;

    return 0;
}