#include <iostream>


using namespace std;
class Fraction {
private:
    int numerator;
    int denominator;


    void reduce() {
        int gcd = gcd(numerator, denominator);
        numerator /= gcd;
        denominator /= gcd;
        if (denominator < 0) {
            numerator = -numerator;
            denominator = -denominator;
        }
    }

public:

    Fraction(int num = 0, int denom = 1) : numerator(num), denominator(denom) {
        reduce();
    }


    void input() {
       cout << "Введите числитель: ";
       cin >> numerator;
       cout << "Введите знаменатель: ";
       cin >> denominator;
        if (denominator == 0) {
           cerr << "Ошибка: знаменатель не может быть нулем.\n";
            denominator = 1;
        }
        reduce();
    }

 
    void print() const {
        cout << numerator << "/" << denominator << "\n";
    }


    Fraction operator+(const Fraction& other) const {
        return Fraction(numerator * other.denominator + other.numerator * denominator,
            denominator * other.denominator);
    }

    Fraction operator-(const Fraction& other) const {
        return Fraction(numerator * other.denominator - other.numerator * denominator,
            denominator * other.denominator);
    }

    Fraction operator*(const Fraction& other) const {
        return Fraction(numerator * other.numerator, denominator * other.denominator);
    }

    Fraction operator/(const Fraction& other) const {
        return Fraction(numerator * other.denominator, denominator * other.numerator);
    }
};




int main() {
    Fraction a, b;
    cout << "Введите первую дробь:\n";
    a.input();
    cout << "Введите вторую дробь:\n";
    b.input();

    cout << "Сумма: ";
    (a + b).print();

    cout << "Разность: ";
    (a - b).print();

    cout << "Произведение: ";
    (a * b).print();

    cout << "Частное: ";
    (a / b).print();

    return 0;
}




