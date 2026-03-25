#include "Fraction.h"

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "Демонстрация работы класса Fraction\n\n";

    // 1. Создание дробей
    std::cout << "1. Создание дробей:\n";

    Fraction f1;
    std::cout << "f1 (по умолчанию) = " << f1 << "\n";
    Fraction f2(3, 4);
    std::cout << "f2 (3/4) = " << f2 << "\n";

    Fraction f3(1.5);
    std::cout << "f3 (1.5) = " << f3 << "\n";

    Fraction f4(f2);
    std::cout << "f4 (копия f2) = " << f4 << "\n";

    

    // 2. Арифметические операторы
    std::cout << "\n2. Арифметические операторы:\n";

    Fraction sum = f2 + f3;
    std::cout << f2 << " + " << f3 << " = " << sum << "\n";
    Fraction diff = f2 - f3;
    std::cout << f2 << " - " << f3 << " = " << diff << "\n";

    Fraction prod = f2 * f3;
    std::cout << f2 << " * " << f3 << " = " << prod << "\n";
    Fraction quot = f2 / f3;

    std::cout << f2 << " / " << f3 << " = " << quot << "\n";

    // 3. Составные операторы
    std::cout << "\n3. Составные операторы:\n";

    Fraction f5(1, 2);
    std::cout << "f5 = " << f5 << "\n";
    //создани епример дроби

    f5 += Fraction(1, 3);
    std::cout << "f5 += 1/3 = " << f5 << "\n";

    f5 *= Fraction(2, 5);
    std::cout << "f5 *= 2/5 = " << f5 << "\n";

    f5 -= Fraction(1, 10);
    std::cout << "f5 -= 1/10 = " << f5 << "\n";

    f5 /= Fraction(2, 3);
    std::cout << "f5 /= 2/3 = " << f5 << "\n";

    // 4. Операторы сравнения
    std::cout << "\n4. Операторы сравнения:\n";

    Fraction f6(2, 3);
    Fraction f7(3, 4);

    std::cout << f6 << " == " << f7 << " : " << (f6 == f7 ? "true" : "false") << "\n";
    std::cout << f6 << " != " << f7 << " : " << (f6 != f7 ? "true" : "false") << "\n";
    std::cout << f6 << " < " << f7 << " : " << (f6 < f7 ? "true" : "false") << "\n";
    std::cout << f6 << " > " << f7 << " : " << (f6 > f7 ? "true" : "false") << "\n";
    std::cout << f6 << " <= " << f7 << " : " << (f6 <= f7 ? "true" : "false") << "\n";
    std::cout << f6 << " >= " << f7 << " : " << (f6 >= f7 ? "true" : "false") << "\n";

    Fraction f8(2, 4);
    Fraction f9(1, 2);
    std::cout << "\n" << f8 << " == " << f9 << " : " << (f8 == f9 ? "true" : "false") << "\n";

    // 5. Унарные операторы
    std::cout << "\n5. Унарные операторы:\n";

    Fraction f10(3, 5);
    std::cout << "f10 = " << f10 << "\n";
    std::cout << "-f10 = " << -f10 << "\n";
    std::cout << "+f10 = " << +f10 << "\n";


    // 6. Преобразование в double
    std::cout << "\n7. Преобразование в double:\n";

    Fraction f12(7, 8);
    double d = static_cast<double>(f12);
    std::cout << f12 << " = " << d << "\n";

    Fraction f13(1, 3);
    std::cout << f13 << " = " << static_cast<double>(f13) << "\n";

    // 8. Автоматическое сокращение дробей
    std::cout << "\n9. Автоматическое сокращение дробей:\n";

    Fraction f15(4, 8);
    std::cout << "4/8 = " << f15 << "\n";
    Fraction f16(15, 25);    
    std::cout << "15/25 = " << f16 << "\n";

    Fraction f17(100, 250);

    std::cout << "100/250 = " << f17 << "\n";
    
    Fraction f18(-6, 8);

    std::cout << "-6/8 = " << f18 << "\n";
 
    Fraction f19(3, -4);

    std::cout << "3/-4 = " << f19 << "\n";
    Fraction f20(-5, -10);

    std::cout << "-5/-10 = " << f20 << "\n";

    // 9. Обработка ошибок
    std::cout << "\n9. Обработка ошибок:\n";

    std::cout << "Попытка создать дробь со знаменателем 0:\n";
    Fraction f21(5, 0);
    std::cout << "Результат: " << f21 << "\n";

    std::cout << "\nПопытка деления на ноль:\n";
    Fraction f22(3, 4);
    Fraction f23(0, 1);
    //тут тк 0 дел на 1 = 0 очибочка
    Fraction f24 = f22 / f23;
    std::cout << "Результат: " << f24 << "\n";

    // 10. Ввод с клавиатуры
    std::cout << "\n10. Ввод дроби с клавиатуры:\n";
    std::cout << "Введите дробь (например: 3/4 или 2.5 или 5): ";

    Fraction f25;
    std::cin >> f25;
    std::cout << "Вы ввели: " << f25 << "\n";

    // 11. Сложные выражения
    std::cout << "\n11. Сложные выражения:\n";

    Fraction a(1, 2);
    Fraction b(1, 3);
    Fraction c(1, 4);

    Fraction result = (a + b) * c - a / b;
    std::cout << "(" << a << " + " << b << ") * " << c << " - " << a << " / " << b << " = " << result << "\n";

    // 12. Сумма ряда
    std::cout << "\n12. Сумма ряда 1/2 + 1/4 + 1/8 + ...:\n";

    Fraction sum_series;
    Fraction term(1, 2);
    std::cout << "Аккуратно после 19 повторений будут плохоисчесляемые выражения, а после 50+ будет выводиться еденицы,я вас предупредил :) Введите кол-во чисел: ";
    int quater;
    std::cin >> quater;
    for (int i = 0; i < quater; i++)
    {
        sum_series += term;
        std::cout << "После " << (i + 1) << "-го слагаемого: " << sum_series << "\n";
        term = term / Fraction(2, 1);
    }

    // 13. Метод PrintFraction
    std::cout << "\n13. Метод PrintFraction:\n";

    Fraction f26(7, 9);
    std::cout << "Используя operator<<: " << f26 << "\n";
    //продемонстриловал два вида ввода через << и через метод
    std::cout << "Используя PrintFraction: ";
    f26.PrintFraction();
    std::cout << "\n";

    
    std::cout << "\nВсё, я впринципе понял как что работает есть моментики когда писала нейросеть но это было после понимания,если будут вопросы буду готов ответить,для подтверждения статуса дз не переписал из нейронки а понял и вдохновился\n";

    return 0;
}