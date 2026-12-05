// Tyuiu.KrokodilovaVK.Sprint0.Task5.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <iomanip>
#include <windows.h>
#include "../Tyuiu.KrokodilovaVK.Sprint0.Task5.Lib/Tyuiu.KrokodilovaVK.Sprint0.Task5.Lib.cpp"  
using namespace std;

int main()
{
    SetConsoleCP(1251);        
    SetConsoleOutputCP(1251);  

    std::cout << "Krokodilova\a\t" << "Valeriya\t" << "Kirilovna\n";
    std::cout << std::endl;
    cout << fixed << setprecision(2);
    cout << "============================================" << endl;
    cout << " Практические задания: Спринт #0, день #5" << endl;
    cout << "============================================" << endl << endl;

    // Вариант 1
    double a = 9, b = 7.5, h = 5;
    cout << "Вариант 1. Объем параллелепипеда" << endl;
    cout << "Длина (см) = " << a << ", ширина (см) = " << b
        << ", высота (см) = " << h << endl;
    cout << "Объем: " << volumeBox(a, b, h) << " куб." << endl << endl;

    // Вариант 2
    double price_notebook = 2.75, price_cover = 0.5;
    int n = 7;
    cout << "Вариант 2. Стоимость покупки тетрадей с обложками" << endl;
    cout << "Цена тетради (руб.) = " << price_notebook
        << ", цена обложки (руб.) = " << price_cover
        << ", комплектов (шт.) = " << n << endl;
    cout << "Стоимость покупки: "
        << totalPurchase(price_notebook, price_cover, n) << " руб." << endl << endl;

    // Вариант 3
    double price_candy = 5.45, price_cookies = 2.5;
    int n_cookies = 3;
    cout << "Вариант 3. Покупка конфет и печенья" << endl;
    cout << "Цена конфет (руб.) = " << price_candy
        << " (1 шт.), цена печенья (руб.) = " << price_cookies
        << " (" << n_cookies << " шт.)" << endl;
    cout << "Стоимость покупки: "
        << sweetsCost(price_candy, price_cookies, n_cookies) << " руб." << endl << endl;

    // Вариант 4
    double distance = 67, consumption = 8.5, price = 6.5;
    cout << "Вариант 4. Стоимость поездки на дачу и обратно" << endl;
    cout << "Расстояние до дачи (км) = " << distance
        << ", расход (л на 100 км) = " << consumption
        << ", цена литра (руб.) = " << price << endl;
    cout << "Поездка на дачу и обратно обойдется в "
        << tripCost(distance, consumption, price) << " руб." << endl << endl;

    // Вариант 5
    double kat1 = 4, kat2 = 5;
    cout << "Вариант 5. Сумма периметра и площади треугольника" << endl;
    cout << "Первый катет (см) = " << kat1
        << ", второй катет (см) = " << kat2 << endl;
    cout << setprecision(3);
    cout << "Сумма равна: " << triangleSum(kat1, kat2) << endl;

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
