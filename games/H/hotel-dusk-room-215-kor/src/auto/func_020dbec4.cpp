/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void func_020dc0a4(void);
extern "C" void func_020dbec4(char *block, u32 n, u32 size, void (*dtor)(void *)) {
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
                func_020dc0a4();
            }
            throw;
        }
    }
}
