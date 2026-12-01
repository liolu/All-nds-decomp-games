#include "m2c.h"
s32 func_0203df10(void);
s32 func_0203df18(s32);
s32 func_0203df20(s32);
u8 func_0203dfc4(s32 a) {
    s32 r;
    if (func_0203df10() != 0 || func_0203df18(a) != 0 || func_0203df20(a) != 0) {
        r = 1;
    } else {
        r = 0;
    }
    return (u8) r;
}
