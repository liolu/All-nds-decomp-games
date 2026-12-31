/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void func_02008b28(void);

extern "C" void func_02008614(char *array, u32 count, u32 size, void (*dtor)(void *)) {
    if (dtor) {
        char *p = array + count * size;
        try {
            for (; count; count--) {
                p -= size;
                dtor(p);
            }
        } catch (...) {
            try {
                for (count--; count; count--) {
                    p -= size;
                    dtor(p);
                }
            } catch (...) {
                func_02008b28();
            }
            throw;
        }
    }
}
