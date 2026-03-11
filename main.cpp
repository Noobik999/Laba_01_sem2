#include "string.hpp"
#include <iostream>

int main()
{
    std::cout << "String class examples" << std::endl;
    std::cout << std::endl;

    std::cout << "1. Constructors:" << std::endl;

    String s1;
    std::cout << "Empty string: \"" << s1 << "\"" << std::endl;

    String s2("Hello, world!");
    std::cout << "From C-string: \"" << s2 << "\"" << std::endl;

    String s3(s2);
    std::cout << "Copy: \"" << s3 << "\"" << std::endl;

    String s4(std::move(s3));
    std::cout << "Move from s3: \"" << s4 << "\"" << std::endl;
    std::cout << "s3 after move: \"" << s3 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "2. Assignment:" << std::endl;

    String s5;
    s5 = s2;
    std::cout << "s5 = s2: \"" << s5 << "\"" << std::endl;

    String s6;
    s6 = std::move(s5);
    std::cout << "s6 = move(s5): \"" << s6 << "\"" << std::endl;
    std::cout << "s5 after move: \"" << s5 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "3. Concatenation (+=):" << std::endl;

    String s7("Hello");
    String s8(" world");
    s7 += s8;
    std::cout << "\"Hello\" += \" world\" = \"" << s7 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "4. String multiplication (*=):" << std::endl;

    String s9("Ha");
    s9 *= 3;
    std::cout << "\"Ha\" *= 3 = \"" << s9 << "\"" << std::endl;

    String s10("Test");
    s10 *= 0;
    std::cout << "\"Test\" *= 0 = \"" << s10 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "5. Comparison:" << std::endl;

    String a("Apple");
    String b("Banana");
    String c("Apple");

    std::cout << "a = \"" << a << "\"" << std::endl;
    std::cout << "b = \"" << b << "\"" << std::endl;
    std::cout << "c = \"" << c << "\"" << std::endl;
    std::cout << "a == c: " << (a == c ? "yes" : "no") << std::endl;
    std::cout << "a != b: " << (a != b ? "yes" : "no") << std::endl;
    std::cout << "a < b: " << (a < b ? "yes" : "no") << std::endl;
    std::cout << "a > b: " << (a > b ? "yes" : "no") << std::endl;
    std::cout << std::endl;

    std::cout << "6. Concatenation and multiplication (+ and *):" << std::endl;

    String sum = String("Hello") + String(" world");
    std::cout << "\"Hello\" + \" world\" = \"" << sum << "\"" << std::endl;

    String mult = String("A") * 5;
    std::cout << "\"A\" * 5 = \"" << mult << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "7. Find substring:" << std::endl;

    String text("Hello world, hello world");
    String sub("world");
    size_t pos = text.Find(sub);
    std::cout << "Text: \"" << text << "\"" << std::endl;
    std::cout << "Substring: \"" << sub << "\"" << std::endl;
    std::cout << "First occurrence position: " << pos << std::endl;
    std::cout << std::endl;

    std::cout << "8. Replace characters:" << std::endl;

    String s11("Hello world");
    std::cout << "Before: \"" << s11 << "\"" << std::endl;

    s11.Replace('l', 'L');
    s11.Replace('o', '0');

    std::cout << "After replace: \"" << s11 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "9. Length and empty:" << std::endl;

    String empty;
    String notEmpty("Test");
    std::cout << "Empty string? " << (empty.Empty() ? "yes" : "no") << std::endl;
    std::cout << "Length of \"" << notEmpty << "\": " << notEmpty.Size() << std::endl;
    std::cout << std::endl;

    std::cout << "10. Index access:" << std::endl;

    String s12("Hello");
    std::cout << "s12 = \"" << s12 << "\"" << std::endl;
    std::cout << "s12[1] = " << s12[1] << std::endl;
    s12[1] = 'a';
    std::cout << "After s12[1] = 'a': \"" << s12 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "11. Right trim (RTrim):" << std::endl;

    String s13("Hello___");
    std::cout << "Before: \"" << s13 << "\"" << std::endl;
    s13.RTrim('_');
    std::cout << "After: \"" << s13 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "12. Left trim (LTrim):" << std::endl;

    String s14("___Hello");
    std::cout << "Before: \"" << s14 << "\"" << std::endl;
    s14.LTrim('_');
    std::cout << "After: \"" << s14 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "13. Trim both sides:" << std::endl;

    String s15("___Hello___");
    std::cout << "Before: \"" << s15 << "\"" << std::endl;
    s15.LTrim('_');
    s15.RTrim('_');
    std::cout << "After: \"" << s15 << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "14. Swap:" << std::endl;

    String x("First");
    String y("Second");
    std::cout << "Before: x = \"" << x << "\", y = \"" << y << "\"" << std::endl;
    x.swap(y);
    std::cout << "After: x = \"" << x << "\", y = \"" << y << "\"" << std::endl;
    std::cout << std::endl;

    std::cout << "15. Other examples:" << std::endl;

    String emptyStr;
    String one("A");

    std::cout << "Empty + \"Hello\": \"" << (emptyStr + String("Hello")) << "\"" << std::endl;
    std::cout << "\"A\" * 1: \"" << (one * 1) << "\"" << std::endl;
    std::cout << "Find in empty: " << emptyStr.Find(String("test")) << std::endl;

    std::cout << std::endl;
    std::cout << "All examples done" << std::endl;

    return 0;
}