/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void func_020dbc50(void);

extern "C" void func_020db8ac(u32 arg0, u32 arg1, s32 arg2, void (*arg3)(u32)) {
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
        func_020dbc50();
    }
}
