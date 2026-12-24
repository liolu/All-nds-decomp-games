/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void func_0214f028(void);
extern "C" {
void func_0214eea8(s8 *start, s8 *p, s32 size, void (*dtor)(s8 *)) {
    try {
        while (p > start) {
            p -= size;
            dtor(p);
        }
    } catch (...) {
        func_0214f028();
    }
}
}
