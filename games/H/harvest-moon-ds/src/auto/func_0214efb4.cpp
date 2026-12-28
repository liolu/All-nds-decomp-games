/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void func_0214f028(void);
extern "C" {
void func_0214efb4(s8 *block, s32 n, s32 size, void (*dtor)(s8 *)) {
    if (dtor) {
        s8 *p = block + n * size;
        try {
            while (n) {
                p -= size;
                dtor(p);
                n--;
            }
        } catch (...) {
            func_0214f028();
        }
    }
}
}
