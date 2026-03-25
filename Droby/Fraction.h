#pragma once
#include <iostream>
#include <cmath>
#include <windows.h>

class Fraction
{
private:
    long double numerator;
    long double denominator;

    void Reduce() //сокращение
    {
        if (denominator == 0) return;

        long double a = std::fabs(numerator);
        /*
        fabs ищет || модуль числа пример если а = -3.7 станет 3.7
        */
        long double b = std::fabs(denominator);

        // Алгоритм Евклида для нахождения НОД
        while (b != 0)
        {
            long double temp = b;
            b = std::fmod(a, b);
            /*
            std::fmod - это функция из библиотеки <cmath>, которая возвращает остаток от деления чисел с плавающей точкой.
            Примеры:
            std::fmod(10.5, 3.0)   // 1.5  (10.5 / 3 = 3.5, остаток 1.5)
            std::fmod(8.0, 2.5)    // 0.5  (8.0 / 2.5 = 3.2, остаток 0.5)
            std::fmod(7.0, 2.0)    // 1.0  (7 / 2 = 3, остаток 1)
            std::fmod(5.0, 2.0)    // 1.0
            std::fmod(4.0, 2.0)    // 0.0
            */
            a = temp;
        }

        if (a != 0)
        {
            numerator /= a;
            denominator /= a;
        }

        // знаменатель только больше 0
        if (denominator < 0)
        {
            numerator = -numerator;
            denominator = -denominator;
        }
    }

public:
    Fraction() : numerator(0), denominator(1) {}

    Fraction(long double numerator, long double denominator) :
        numerator(numerator), denominator(denominator)
    {
        if (this->denominator == 0)
        {
            std::cerr << "Ошибка: знаменатель не может быть равен 0. Установлен 1.\n";
            this->denominator = 1;
        }
        Reduce();
    }





    // Конструктор копирования
    Fraction(const Fraction& another) :
        numerator(another.numerator), denominator(another.denominator) {
    }

    // Оператор присваивания
    Fraction& operator=(const Fraction& another)
    {
        if (this != &another)
        {
            numerator = another.numerator;
            denominator = another.denominator;
        }
        return *this;
    }

    void SetNumerator(long double numerator)
    {
        this->numerator = numerator;
        Reduce();
    }

    long double GetNumerator() const
    {
        return numerator;
    }

    void SetDenominator(long double denominator)
    {
        if (denominator != 0)
        {
            this->denominator = denominator;
            Reduce();
        }
        else
        {
            std::cerr << "Ошибка: знаменатель не может быть равен 0\n";
        }
    }

    long double GetDenominator() const
    {
        return denominator;
    }

    void PrintFraction() const
    {
        if (denominator == 1)
            std::cout << numerator;
        else if (numerator == 0)
            std::cout << 0;
        else
            std::cout << numerator << "/" << denominator;
    }

    Fraction Sum(const Fraction& fraction) const
    {
        Fraction newF;
        newF.denominator = this->denominator * fraction.denominator;
        newF.numerator = this->numerator * fraction.denominator + fraction.numerator * this->denominator;
        newF.Reduce();
        return newF;
    }

    Fraction Multiplication(const Fraction& fraction) const
    {
        Fraction newF;
        newF.numerator = this->numerator * fraction.numerator;
        newF.denominator = this->denominator * fraction.denominator;
        newF.Reduce();
        return newF;
    }

    Fraction Delenie(const Fraction& fraction) const
    {
        if (fraction.numerator == 0)
        {
            std::cerr << "Ошибка: деление на ноль!\n";
            return Fraction(0, 1);
        }

        Fraction newF;
        newF.numerator = this->numerator * fraction.denominator;
        newF.denominator = this->denominator * fraction.numerator;
        newF.Reduce();
        return newF;
    }

    Fraction Substract(const Fraction& fraction) const
    {
        Fraction newF;
        newF.denominator = this->denominator * fraction.denominator;
        newF.numerator = this->numerator * fraction.denominator - fraction.numerator * this->denominator;
        newF.Reduce();
        return newF;
    }

    // перегрузка операторов для удобной работы
    Fraction operator+(const Fraction& other) const
    {
        return Sum(other);
    }

    Fraction operator-(const Fraction& other) const
    {
        return Substract(other);
    }

    Fraction operator*(const Fraction& other) const
    {
        return Multiplication(other);
    }

    Fraction operator/(const Fraction& other) const
    {
        return Delenie(other);
    }

    // составные операторы +=,-= и тд
    Fraction& operator+=(const Fraction& other)
    {
        *this = *this + other;
        return *this;
    }

    Fraction& operator-=(const Fraction& other)
    {
        *this = *this - other;
        return *this;
    }

    Fraction& operator*=(const Fraction& other)
    {
        *this = *this * other;
        return *this;
    }

    Fraction& operator/=(const Fraction& other)
    {
        *this = *this / other;
        return *this;
    }

    //  операторы сравнения булевые
    bool operator==(const Fraction& other) const
    {
        return (this->numerator * other.denominator == other.numerator * this->denominator);
    }

    bool operator!=(const Fraction& other) const
    {
        return !(*this == other);
    }

    bool operator<(const Fraction& other) const
    {
        return (this->numerator * other.denominator < other.numerator * this->denominator);
    }

    bool operator>(const Fraction& other) const
    {
        return (this->numerator * other.denominator > other.numerator * this->denominator);
    }

    bool operator<=(const Fraction& other) const
    {
        return !(*this > other);
    }

    bool operator>=(const Fraction& other) const
    {
        return !(*this < other);
    }

    /*
    унарные операторы
    - при уже созданной дроби присваиваемй другой дроби значение созд. с - вначале и др.дрорбь становиться отриц.
    Fraction а(1, 2); 1/2
    Fraction b = -а;  -1/2
    + ничего не меняет возвращает саму дробь
    нужен для симметрии и возможности использовать в шаблонном коде
    */  

    Fraction operator-() const
    {
        return Fraction(-numerator, denominator);
    }

    Fraction operator+() const
    {
        return *this;
    }


    // ДОБАВЛЕНО: оператор преобразования в double
    explicit operator double() const
    {
        return static_cast<double>(numerator / denominator);
        /*
        static_cast<double>(...)
        static_cast<double>(numerator / denominator)
        Преобразует результат из long double в double
        Выполняет явное приведение типа
        Метод возвращает double из long double
        */
    }

    // позволяем синить и сяутить 
    friend std::ostream& operator<<(std::ostream& os, const Fraction& frac)
        // friend - имеет доступ к приватным полям
    {
        if (frac.denominator == 1)
            os << frac.numerator;
        else if (frac.numerator == 0)
            os << 0;
        else
            os << frac.numerator << "/" << frac.denominator;
        return os;
    }

    friend std::istream& operator>>(std::istream& is, Fraction& frac)
    {
        long double num, den = 1;
        char slash;

        is >> num;
        if (is.peek() == '/')
        {
            is >> slash >> den;
        }

        frac = Fraction(num, den);
        return is;
    }
};