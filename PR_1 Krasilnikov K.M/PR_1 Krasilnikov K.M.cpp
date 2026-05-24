#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

   
    cout << "ЗАДАНИЕ 1: Площадь трапеции" << endl;
 
    double a, b, h, area;
    cout << "Введите длину первого основания (a): ";
    cin >> a;
    cout << "Введите длину второго основания (b): ";
    cin >> b;
    cout << "Введите высоту трапеции (h): ";
    cin >> h;

    area = ((a + b) * h) / 2;
    cout << "Площадь трапеции = " << area << endl << endl;


    cout << "ЗАДАНИЕ 2: Произведение цифр трёхзначного числа" << endl;

    int number, digit1, digit2, digit3, product;
    cout << "Введите трёхзначное число: ";
    cin >> number;

    if (number >= 100 && number <= 999) {
        digit1 = number / 100;
        digit2 = (number / 10) % 10; 
        digit3 = number % 10;
        product = digit1 * digit2 * digit3;
        cout << "Цифры числа: " << digit1 << ", " << digit2 << ", " << digit3 << endl;
        cout << "Произведение цифр = " << product << endl;
    }
    else {
        cout << "Ошибка: число не является трёхзначным!" << endl;
    }
    cout << endl;


    cout << "ЗАДАНИЕ 3: Кратность числа 3 и 7 одновременно" << endl;

    int num;
    cout << "Введите целое число: ";
    cin >> num;

    if (num % 3 == 0 && num % 7 == 0) {
        cout << "Число " << num << " кратно одновременно 3 и 7" << endl;
    }
    else {
        cout << "Число " << num << " НЕ кратно одновременно 3 и 7" << endl;
    }
    cout << endl;


    cout << "ЗАДАНИЕ 4: Принадлежность точки кругу" << endl;

    double x, y, R;
    cout << "Введите координаты точки (x, y): " << endl;
    cout << "x = ";
    cin >> x;
    cout << "y = ";
    cin >> y;
    cout << "Введите радиус круга R = ";
    cin >> R;

    if (R > 0) {
        if (x * x + y * y <= R * R) {
            cout << "Точка (" << x << ", " << y << ") принадлежит кругу" << endl;
        }
        else {
            cout << "Точка (" << x << ", " << y << ") НЕ принадлежит кругу" << endl;
        }
    }
    else {
        cout << "Ошибка: радиус должен быть положительным!" << endl;
    }
    cout << endl;


    cout << "ЗАДАНИЕ 5: Название арифметической операции" << endl;

    char operation;
    cout << "Введите символ операции (+, -, *, /): ";
    cin >> operation;

    switch (operation) {
    case '+':
        cout << "Сложение" << endl;
        break;
    case '-':
        cout << "Вычитание" << endl;
        break;
    case '*':
        cout << "Умножение" << endl;
        break;
    case '/':
        cout << "Деление" << endl;
        break;
    default:
        cout << "Ошибка ввода данных" << endl;
    }

    return 0;
}