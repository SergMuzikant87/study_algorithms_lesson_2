#pragma once
#include <cstdint>

class Fib
{
    private:
        static uint32_t * __cache;
        static uint16_t __cached_values_count;
        static const uint16_t __CACHE_SIZE;

        static void __cache_value_push(void);

    public:
        static void cache_create(void);
        static void cache_delete(void);
        static uint32_t values_calc(uint16_t value_index);

        Fib(void) = delete;
        Fib(const Fib & fib) = delete;
        Fib & operator= (const Fib & fib) = delete;
        ~Fib(void) = delete;
};
