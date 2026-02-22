#pragma once
#include <string>

class LongLong
{
private:
    unsigned long long value; // основне число
public:
    // Методи доступу
    unsigned long long GetValue() const { return value; }
    bool SetValue(unsigned long long v) { value = v; return true; }
    bool Init(unsigned long long v) { value = v; return true; }

    // Ввід/Вивід
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні операції
    LongLong operator-(const LongLong& other) const;
    LongLong operator/(const LongLong& other) const;

    // Порівняння
    bool operator<=(const LongLong& other) const;
    bool operator==(const LongLong& other) const;
    bool operator!=(const LongLong& other) const;
};