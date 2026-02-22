#include "LongLong.h"
#include <iostream>
#include <sstream>
using namespace std;

// ===== Ввід числа =====
void LongLong::Read()
{
    bool ok = false;
    do
    {
        cout << "Enter 64-bit integer: ";
        cin >> value;

        if (!cin.fail())
        {
            cin.ignore(10000, '\n'); // очищаємо буфер після вводу
            ok = true;
        }
        else
        {
            cin.clear();              // скидаємо стан помилки
            cin.ignore(10000, '\n');  // видаляємо залишки з буфера
            cout << "Invalid input. Try again." << endl;
        }
    } while (!ok);
}

// ===== Вивід числа =====
void LongLong::Display() const
{
    long high = (long)(value >> 32);
    long low = (long)(value & 0xFFFFFFFF);
    cout << "High: " << high << "  Low: " << low << "  Value: " << value << endl;
}

string LongLong::toString() const
{
    stringstream ss;
    ss << value;
    return ss.str();
}

// ===== Арифметика =====
LongLong LongLong::operator-(const LongLong& other) const
{
    LongLong temp;
    temp.value = value - other.value;
    return temp;
}

LongLong LongLong::operator/(const LongLong& other) const
{
    LongLong temp;
    if (other.value != 0)
        temp.value = value / other.value;
    else
        temp.value = 0; // уникання ділення на нуль
    return temp;
}

// ===== Порівняння =====
bool LongLong::operator<=(const LongLong& other) const { return value <= other.value; }
bool LongLong::operator==(const LongLong& other) const { return value == other.value; }
bool LongLong::operator!=(const LongLong& other) const { return value != other.value; }