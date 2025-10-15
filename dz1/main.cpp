#include <iostream>
#include <windows.h>
#include <cstdlib>

bool isLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int dateDifference(int day1, int month1, int year1, int day2, int month2, int year2)
{
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    int days1 = day1;
    for (int m = 0; m < month1 - 1; m++)
    {
        days1 += daysInMonth[m];
    }
    if (isLeapYear(year1) && month1 > 2)
    {
        days1 += 1;
    }

    int days2 = day2;
    for (int m = 0; m < month2 - 1; m++)
    {
        days2 += daysInMonth[m];
    }
    if (isLeapYear(year2) && month2 > 2)
    {
        days2 += 1;
    }

    int yearDifference = 0;
    for (int year = year1; year < year2; year++)
    {
        yearDifference += isLeapYear(year) ? 366 : 365;
    }

    return yearDifference + (days2 - days1);
}

double calculateAverage(int arr[], int size)
{
    if (size == 0) return 0.0;

    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return static_cast<double>(sum) / size;
}

void countElements(int arr[], int size, int& positive, int& negative, int& zero)
{
    positive = negative = zero = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    // Задание 1
    int day1 = 0;
    int month1 = 0;
    int year1 = 0;
    int day2 = 0;
    int month2 = 0;
    int year2 = 0;

    std::cout << "Введите первую дату:\n";
    std::cout << "День: ";
    std::cin >> day1;
    std::cout << "Месяц: ";
    std::cin >> month1;
    std::cout << "Год: ";
    std::cin >> year1;

    std::cout << "Введите вторую дату:\n";
    std::cout << "День: ";
    std::cin >> day2;
    std::cout << "Месяц: ";
    std::cin >> month2;
    std::cout << "Год: ";
    std::cin >> year2;

    int difference = dateDifference(day1, month1, year1, day2, month2, year2);
    std::cout << "Разность в днях между датами: " << difference << " дней\n";

    std::cout << "\n";

    // Задание 2
    const int size2 = 10;
    int arr2[size2];

    std::cout << "Массив: ";
    for (int i = 0; i < size2; i++)
    {
        arr2[i] = rand() % 201 - 100;
        std::cout << arr2[i] << " ";
    }
    std::cout << "\n";

    double average = calculateAverage(arr2, size2);
    std::cout << "Среднее арифметическое элементов массива: " << average << "\n";

    std::cout << "\n";

    // Задание 3
    const int size3 = 15;
    int arr3[size3];

    std::cout << "Массив: ";
    for (int i = 0; i < size3; i++)
    {
        arr3[i] = rand() % 21 - 10;
        std::cout << arr3[i] << " ";
    }
    std::cout << "\n";

    int positive = 0;
    int negative = 0;
    int zero = 0;
    countElements(arr3, size3, positive, negative, zero);

    std::cout << "Количество положительных элементов: " << positive << "\n";
    std::cout << "Количество отрицательных элементов: " << negative << "\n";
    std::cout << "Количество нулевых элементов: " << zero << "\n";

    return 0;
}