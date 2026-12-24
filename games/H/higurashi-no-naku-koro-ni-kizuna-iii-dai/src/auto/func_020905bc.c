#include "m2c.h"

s32 func_0209022c();
s32 func_020997d0();
s16 func_020905bc(s32 arg0) {
    s16 temp_r4;
    temp_r4 = func_0209022c(arg0, 1) + 0x60;
    if (func_020997d0() == 0) {
        temp_r4 = temp_r4 + 1;
    } else {
        temp_r4 -= 1;
    }
    return temp_r4;
}
