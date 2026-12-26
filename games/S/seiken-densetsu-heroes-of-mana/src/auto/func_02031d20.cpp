/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void func_02031ed0(void);
extern "C" void func_02031d20(char *block, u32 n, u32 size, void (*dtor)(void *)) {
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
                func_02031ed0();
            }
            throw;
        }
    }
}
