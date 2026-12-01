#include "m2c.h"
s32 func_0203df28(s32);
s32 func_0203dfc4(void);
u8 func_0203df54(s32 a) {
    s32 r;
    if (func_0203dfc4() != 0 || func_0203df28(a) != 0) {
        r = 1;
    } else {
        r = 0;
    }
    return (u8) r;
}
