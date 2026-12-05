// Tyuiu.KrokodilovaVK.Sprint0.Task5.Lib.cpp : Определяет функции для статической библиотеки.
//

#include "Task5.h"
#include <cmath>

// Вариант 1. Объем параллелепипеда
double volumeBox(double a, double b, double h)
{
    return a * b * h;
}

// Вариант 2. Тетради + обложки
double totalPurchase(double priceNotebook, double priceCover, int count)
{
    return (priceNotebook + priceCover) * count;
}

// Вариант 3. Конфеты и печенье
double sweetsCost(double priceCandy, double priceCookies, int nCookies)
{
    return priceCandy + priceCookies * nCookies;
}

// Вариант 4. Поездка на дачу и обратно
double tripCost(double distance, double consumption, double price)
{
    return 2 * distance / 100 * consumption * price;
}

// Вариант 5. Периметр + площадь прямоугольного треугольника
double triangleSum(double kat1, double kat2)
{
    double c = sqrt(kat1 * kat1 + kat2 * kat2); // гипотенуза
    return kat1 + kat2 + c + kat1 * kat2 / 2;
}
