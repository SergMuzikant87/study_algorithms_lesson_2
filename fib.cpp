#include "fib.h"

/////////////////////////////////////////////////////////////////////////////////////////////
/*
    1. Инициализация статических полей
*/
/////////////////////////////////////////////////////////////////////////////////////////////

uint32_t * Fib::__cache = nullptr;
uint16_t Fib::__cached_values_count = 0;
const uint16_t Fib::__CACHE_SIZE = 64;

/////////////////////////////////////////////////////////////////////////////////////////////
/*
    2. Статические методы
*/
/////////////////////////////////////////////////////////////////////////////////////////////

void Fib::cache_create(void)
{
    if(__cache == nullptr)
    {
        __cache = new uint32_t[__CACHE_SIZE]();
        __cached_values_count = 2;
        __cache[0] = 0;
        __cache[1] = 1;
    }
};

void Fib::cache_delete(void)
{
    if(__cache != nullptr)
    {
        delete [] __cache, __cache = nullptr;
        __cached_values_count = 0;
    }
}

void Fib::__cache_value_push(void)
{
    if(__cached_values_count >= __CACHE_SIZE)
    {
        throw(" \nError: Массив полностью заполнен.\n");
    }

    if((__cached_values_count >= 2) && (__cached_values_count < __CACHE_SIZE))
    {
        const uint8_t PREV = __cached_values_count - 2;
        const uint8_t CUR = __cached_values_count - 1;
        const uint8_t NEXT = __cached_values_count++;

        __cache[NEXT] = __cache[PREV] + __cache[CUR];

        if(__cache[NEXT] < __cache[CUR])
        {
            throw(" \nError: Переполнение переменной результата.\n");
        }
    }
}

uint32_t Fib::values_calc(uint16_t value_index)
{
    if(value_index < __cached_values_count)
    {
        return __cache[value_index];
    }
    else
    {
        __cache_value_push();
        return values_calc(value_index);
    }
}
