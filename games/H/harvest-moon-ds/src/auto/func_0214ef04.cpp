/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
typedef void (*Fn)(s8 *);
extern "C" void func_0214f38c(void);
extern "C" void func_0214eea8(s8 *start, s8 *p, s32 size, Fn dtor);
extern "C" {
void func_0214ef04(s8 *block, s32 n, s32 size, Fn ctor, Fn dtor) {
    if (!ctor) {
        return;
    }
    if (dtor) {
        s8 *p = block;
        try {
            while (n) {
                ctor(p);
                p += size;
                n--;
            }
        } catch (...) {
            func_0214eea8(block, p, size, dtor);
            func_0214f38c();
        }
    } else {
        while (n) {
            ctor(block);
            block += size;
            n--;
        }
    }
}
}
