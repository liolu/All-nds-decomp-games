/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02026394();
s32 func_02063d7c();
void func_020271bc();
s32 func_02026524(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02026394(arg2, 6);
    if (temp_r0 != 0) {
        if (func_02063d7c(temp_r0, arg1) != 0) {
            return temp_r0;
        }
        func_020271bc(temp_r0);
    }
    return 0;
}
