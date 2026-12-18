#if 0
//1. Define the wrapper (wrap.c)
//Create a wrapper function matching the exact signature of the target function, prefixed with __wrap_. Declare __real_ if you still want to call the original function.

#include <M5Unified.h>
#include <stdint.h>

extern "C" void *__real_gpio_set_level(uint8_t pin, uint8_t val);

extern "C" void *__wrap_gpio_set_level(uint8_t pin, uint8_t val)
{
    if (Serial) Serial.printf("ssssssssssssssssssssssssssss");
    __real_gpio_set_level(pin, val);
}

#endif

