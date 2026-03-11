#include "string.hpp"
#include <iostream>

String::~String()
{
    delete[] Data;
}

String::String() : Data(nullptr)
{
}

String::String(const String& rhs)
{
    int len = rhs.Size();
    Data = new char[len + 1];
    for (int j = 0; j < len; j++)
    {
        Data[j] = rhs.Data[j];
    }
    Data[len] = '\0';
}

String::String(String&& rhs) noexcept
{
    Data = rhs.Data;
    rhs.Data = nullptr;
}

String::String(const char* data)
{
    if (data == nullptr)
    {
        Data = nullptr;
        return;
    }
    int i = 0;
    while (data[i] != '\0')
    {
        i++;
    }
    Data = new char[i + 1];
    for (int j = 0; j < i; j++)
    {
        Data[j] = data[j];
    }
    Data[i] = '\0';
}

String& String::operator=(const String& rhs)
{
    if (this == &rhs)
    {
        return *this;
    }

    delete[] Data;

    int len = rhs.Size();
    Data = new char[len + 1];
    for (int j = 0; j < len; j++)
    {
        Data[j] = rhs.Data[j];
    }
    Data[len] = '\0';

    return *this;
}

String& String::operator=(String&& rhs) noexcept
{
    if (this == &rhs)
    {
        return *this;
    }

    delete[] Data;
    Data = rhs.Data;
    rhs.Data = nullptr;

    return *this;
}

String& String::operator+=(const String& rhs)
{
    int thisLen = Size();
    int otherLen = rhs.Size();

    if (otherLen == 0)
    {
        return *this;
    }

    int totalLen = thisLen + otherLen;
    char* newData = new char[totalLen + 1];

    for (int i = 0; i < thisLen; i++)
    {
        newData[i] = Data[i];
    }
    for (int i = 0; i < otherLen; i++)
    {
        newData[thisLen + i] = rhs.Data[i];
    }
    newData[totalLen] = '\0';

    delete[] Data;
    Data = newData;
    return *this;
}

String& String::operator*=(unsigned int m)
{
    if (m == 0)
    {
        delete[] Data;
        Data = nullptr;
        return *this;
    }

    int len = Size();
    if (len == 0)
    {
        return *this;
    }

    char* newData = new char[len * m + 1];
    for (unsigned int j = 0; j < m; j++)
    {
        for (int k = 0; k < len; k++)
        {
            newData[j * len + k] = Data[k];
        }
    }
    newData[len * m] = '\0';

    delete[] Data;
    Data = newData;
    return *this;
}

bool String::operator==(const String& rhs) const
{
    int thisLen = Size();
    int otherLen = rhs.Size();

    if (thisLen != otherLen)
    {
        return false;
    }

    for (int i = 0; i < thisLen; i++)
    {
        if (Data[i] != rhs.Data[i])
        {
            return false;
        }
    }
    return true;
}

bool String::operator<(const String& rhs) const
{
    int thisLen = Size();
    int otherLen = rhs.Size();
    int minLen = (thisLen < otherLen) ? thisLen : otherLen;

    for (int i = 0; i < minLen; i++)
    {
        if (Data[i] != rhs.Data[i])
        {
            return Data[i] < rhs.Data[i];
        }
    }

    return thisLen < otherLen;
}

size_t String::Find(const String& substr) const
{
    int dataLen = Size();
    int subLen = substr.Size();

    if (subLen == 0 || dataLen < subLen)
    {
        return -1;
    }

    for (int k = 0; k <= dataLen - subLen; k++)
    {
        bool found = true;
        for (int i = 0; i < subLen; i++)
        {
            if (Data[k + i] != substr.Data[i])
            {
                found = false;
                break;
            }
        }
        if (found)
        {
            return k;
        }
    }
    return -1;
}

void String::Replace(char oldSymbol, char newSymbol)
{
    int len = Size();
    if (len == 0)
    {
        return;
    }

    for (int i = 0; i < len; i++)
    {
        if (Data[i] == oldSymbol)
        {
            Data[i] = newSymbol;
        }
    }
}

size_t String::Size() const
{
    if (Data == nullptr)
    {
        return 0;
    }
    int len = 0;
    while (Data[len] != '\0')
    {
        len++;
    }
    return len;
}

bool String::Empty() const
{
    return Data == nullptr || Data[0] == '\0';
}

char String::operator[](size_t index) const
{
    int len = Size();
    if (index >= len)
    {
        std::cerr << "Error: incorrect index!" << std::endl;
        return '\0';
    }
    return Data[index];
}

char& String::operator[](size_t index)
{
    int len = Size();
    if (index >= len)
    {
        std::cerr << "Error: incorrect index!" << std::endl;
        static char zero = '\0';
        return zero;
    }
    return Data[index];
}

void String::RTrim(char symbol)
{
    int trimCount = 0;
    int len = Size();
    if (len == 0)
    {
        return;
    }
    int lastIndex = len - 1;
    while (lastIndex >= 0 && Data[lastIndex] == symbol)
    {
        trimCount++;
        lastIndex--;
    }
    if (trimCount == 0)
    {
        return;
    }
    char* newData = new char[len - trimCount + 1];
    for (int i = 0; i < len - trimCount; i++)
    {
        newData[i] = Data[i];
    }
    newData[len - trimCount] = '\0';
    delete[] Data;
    Data = newData;
}

void String::LTrim(char symbol)
{
    int trimCount = 0;
    int len = Size();
    if (len == 0)
    {
        return;
    }
    int firstIndex = 0;
    while (firstIndex < len && Data[firstIndex] == symbol)
    {
        trimCount++;
        firstIndex++;
    }
    if (trimCount == 0)
    {
        return;
    }
    char* newData = new char[len - trimCount + 1];
    for (int i = 0; i < len - trimCount; i++)
    {
        newData[i] = Data[i + trimCount];
    }
    newData[len - trimCount] = '\0';
    delete[] Data;
    Data = newData;
}

void String::swap(String& oth)
{
    std::swap(Data, oth.Data);
}

std::ostream& operator<<(std::ostream& out, const String& str)
{
    if (str.Data != nullptr)
    {
        out << str.Data;
    }
    return out;
}

String operator+(const String& a, const String& b)
{
    String newString = "";
    newString += a;
    newString += b;
    return newString;
}

String operator*(const String& a, unsigned int b)
{
    String newString = a;
    newString *= b;
    return newString;
}

bool operator!=(const String& a, const String& b)
{
    return !(a == b);
}

bool operator>(const String& a, const String& b)
{
    return b < a;
}