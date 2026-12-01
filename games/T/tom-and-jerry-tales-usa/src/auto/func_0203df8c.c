#include "m2c.h"
s32 func_0203df00(s32);
s32 func_0203dee0(void);
u8 func_0203df8c(s32 a) {
    s32 r;
    if (func_0203dee0() != 0 || func_0203df00(a) != 0) {
        r = 1;
    } else {
        r = 0;
    }
    return (u8) r;
}
