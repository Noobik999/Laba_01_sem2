//
// Created by Тимофей  on 11.03.2026.
//

#ifndef LABA_01_SEM2_STRING_H
#define LABA_01_SEM2_STRING_H
#ifndef INCLUDE_STRING_HPP_
#define INCLUDE_STRING_HPP_

#include <cstddef>
#include <iostream>

class String {
public:
    ~String();
    String();
    String(const String& rhs);
    String(const char* data);
    String& operator=(const String& rhs);
    String& operator+=(const String& rhs);
    String& operator*=(unsigned int m);
    bool operator==(const String& rhs) const;
    bool operator<(const String& rhs) const;
    size_t Find(const String& substr) const;
    void Replace(char oldSymbol, char newSymbol);
    size_t Size() const;
    bool Empty() const;
    char operator[](size_t index) const;
    char& operator[](size_t index);
    void RTrim(char symbol);
    void LTrim(char symbol);
    void swap(String& oth);
    friend std::ostream& operator<<(std::ostream&, const String&);

private:
    char* Data;
};

String operator+(const String& a, const String& b);
String operator*(const String& a, unsigned int b);
bool operator!=(const String& a, const String& b);
bool operator>(const String& a, const String& b);
std::ostream& operator<<(std::ostream& out, const String& str);

#endif
#endif //LABA_01_SEM2_STRING_H