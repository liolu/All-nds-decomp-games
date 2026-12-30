/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void func_020dbd00(char *array, char *p, u32 size, void (*dtor)(void *));

extern "C" void func_020dbe14(char *array, u32 n, u32 size, void (*ctor)(void *), void (*dtor)(void *)) {
    char *p;

    if (ctor == 0) {
        return;
    }
    if (dtor != 0) {
        p = array;
        try {
            for (; n != 0; p += size, n--) {
                ctor(p);
            }
        } catch (...) {
            func_020dbd00(array, p, size, dtor);
            throw;
        }
    } else {
        for (; n != 0; array += size, n--) {
            ctor(array);
        }
    }
}
