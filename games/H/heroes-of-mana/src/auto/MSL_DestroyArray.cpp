/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void _ZSt9terminatev(void);
extern "C" void MSL_DestroyArray(char *block, u32 n, u32 size, void (*dtor)(void *)) {
    char *p;
    if (dtor != 0) {
        p = block + n * size;
        try {
            for (; n != 0; n--) {
                p -= size;
                dtor(p);
            }
        } catch (...) {
            try {
                for (n--; n != 0; n--) {
                    p -= size;
                    dtor(p);
                }
            } catch (...) {
                _ZSt9terminatev();
            }
            throw;
        }
    }
}
