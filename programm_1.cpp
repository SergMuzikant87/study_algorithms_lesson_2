#include <iostream>
#include <cstdint>
#include <clocale>

void fib_values_calc(void(*callback)(uint32_t value, const char * error_text), uint32_t fib_values_count, uint32_t cur_value = 0, uint32_t next_value = 1)
{
    if(!fib_values_count--)
    {
        return;
    }

    if(callback != nullptr)
    {
        callback(cur_value, nullptr);
    }

    if((fib_values_count > 0) && (next_value < cur_value))
    {
        const unsigned int EMPTY = 0;
        callback(EMPTY, " \nError: Переполнение переменной результата.\n");
        return;
    }

    fib_values_calc(callback, fib_values_count, next_value, (cur_value + next_value));
}

void fib_value_print(uint32_t value, const char * error_text)
{
  (error_text != nullptr) ? std::cout << error_text : std::cout << value << "\n";
}

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "Russian");

    uint32_t fib_values_count {};
    std::cout << "Введите количество чисел: ", std::cin >> fib_values_count;
    fib_values_calc(fib_value_print, fib_values_count);
    return 0;
}
