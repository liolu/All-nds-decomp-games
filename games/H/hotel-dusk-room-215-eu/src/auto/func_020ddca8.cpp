/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void func_020dddf8(void);
extern "C" void func_020ddca8(char *block, u32 n, u32 size, void (*dtor)(void *)) {
    char *p;
    if (dtor != 0) {
        p = block + n * size;
        try {
            for (; n != 0; n--) {
                p -= size;
                dtor(p);
            }
        } catch (...) {
            func_020dddf8();
        }
    }
}
