#include <iostream>
#include <cstdint>
#include <clocale>
#include "fib.h"

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "Russian");

    Fib::cache_create();
    try
    {
        uint16_t value_index {};
        uint8_t inputs_count_max = 16;
        while(inputs_count_max--)
        {
            std::cout << "Введите индекс числа или \'0\' для выхода: ", std::cin >> value_index;
            if(value_index == 0)
            {
                break;
            }
            uint32_t value = Fib::values_calc(value_index);
            std::cout << "Число = " << value << std::endl;
        }

    }
    catch(const char * error_text)
    {
        std::cout << error_text;
    }
    Fib::cache_delete();

    return 0;
}
