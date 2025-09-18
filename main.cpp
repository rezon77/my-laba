#include <iostream>
#include <limits>
#include <typeinfo>
#include <Windows.h>
#include <cfloat>
#include <random>

int main() { 
    setlocale(LC_ALL, "ru");
    SetConsoleOutputCP(1251);

    int i = 50;
   
    unsigned int i_unsigned = 50;

    float f = 3.14f;
    
    double d = 2.71828;

    long l = 100000L;

    bool b = true;


    std::cout << "Тип данных: float " << std::endl;
    std::cout << "Размер: " << sizeof(f) << " байт" << std::endl;
    std::cout << "Минимальное значение: " << FLT_MIN << std::endl;
    std::cout << "Максимальное значение: " << FLT_MAX << std::endl;
    std::cout << std::endl;

    std::cout << "Тип данных: int " << std::endl;
    std::cout << "Размер: " << sizeof(i) << " байт" << std::endl;
    std::cout << "Минимальное значение: " << INT_MIN << std::endl;
    std::cout << "Максимальное значение: " << INT_MAX << std::endl;
    std::cout << std::endl;

    std::cout << "Тип данных: unsigned_int " << std::endl;
    std::cout << "Размер: " << sizeof(i_unsigned) << " байт" << std::endl;
    std::cout << "Минимальное значение: " << 0 << std::endl;
    std::cout << "Максимальное значение: " << UINT_MAX << std::endl;
    std::cout << std::endl;

    std::cout << "Тип данных: double " << std::endl;
    std::cout << "Размер: " << sizeof(d) << " байт" << std::endl;
    std::cout << "Минимальное значение: " << DBL_MIN << std::endl;
    std::cout << "Максимальное значение: " << DBL_MAX << std::endl;
    std::cout << std::endl;

    std::cout << "Тип данных: long " << std::endl;
    std::cout << "Размер: " << sizeof(l) << " байт" << std::endl;
    std::cout << "Минимальное значение: " << LONG_MIN << std::endl;
    std::cout << "Максимальное значение: " << LONG_MAX << std::endl;
    std::cout << std::endl;

    std::cout << "Тип данных: bool " << std::endl;
    std::cout << "Размер: " << sizeof(b) << " байт" << std::endl;
    std::cout << "Минимальное значение: " << false << std::endl;
    std::cout << "Максимальное значение: " << true << std::endl;
    std::cout << std::endl;

    int myNumber = 10;
    std::cout << "Исходное значение: " << myNumber << std::endl;

    myNumber += 5;
    std::cout << "Измененное значение: " << myNumber << std::endl;

    return 0;
  
  
}
