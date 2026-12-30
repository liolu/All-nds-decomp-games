/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void MSL_DestroyArrayRange(char *array, char *p, u32 size, void (*dtor)(void *));

extern "C" void __cxa_vec_ctor(char *array, u32 n, u32 size, void (*ctor)(void *), void (*dtor)(void *)) {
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
            MSL_DestroyArrayRange(array, p, size, dtor);
            throw;
        }
    } else {
        for (; n != 0; array += size, n--) {
            ctor(array);
        }
    }
}
