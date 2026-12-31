/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void func_02008b28(void);

extern "C" void func_0200844c(char *array, char *p, u32 size, void (*dtor)(void *)) {
    try {
        while (p > array) {
            p -= size;
            dtor(p);
        }
    } catch (...) {
        func_02008b28();
    }
}
