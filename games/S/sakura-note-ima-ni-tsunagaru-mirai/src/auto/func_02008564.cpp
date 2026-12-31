/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef void (*Func)(void *);
extern "C" void func_0200844c(char *array, char *p, u32 size, Func dtor);

extern "C" void func_02008564(char *array, u32 count, u32 size, Func ctor, Func dtor) {
    if (!ctor) {
        return;
    }
    if (dtor) {
        char *p = array;
        try {
            for (; count; p += size, count--) {
                ctor(p);
            }
        } catch (...) {
            func_0200844c(array, p, size, dtor);
            throw;
        }
    } else {
        for (; count; array += size, count--) {
            ctor(array);
        }
    }
}
