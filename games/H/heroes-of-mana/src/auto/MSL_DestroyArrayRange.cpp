/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void _ZSt9terminatev(void);

extern "C" void MSL_DestroyArrayRange(u32 arg0, u32 arg1, s32 arg2, void (*arg3)(u32)) {
    u32 r6 = arg1;
    try {
        if (r6 <= arg0) {
            return;
        }
        do {
            r6 -= arg2;
            arg3(r6);
        } while (r6 > arg0);
    } catch (...) {
        _ZSt9terminatev();
    }
}
