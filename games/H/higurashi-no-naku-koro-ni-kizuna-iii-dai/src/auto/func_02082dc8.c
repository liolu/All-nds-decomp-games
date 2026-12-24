#include "m2c.h"

s32 func_020997d0();
void func_02082e34();
void func_02082dc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[5];
    s32 var_r6;
    s32 var_r7;

    var_r7 = arg0;
    var_r6 = arg1;
    if (func_020997d0(arg0, arg1, arg2, arg3) == 1) {
        var_r7 = (s32) (s16) (0xF0 - var_r7);
        var_r6 = (s32) (s16) (0xB0 - var_r6);
    }
    M2C_FIELD(sp0, s16 *, 8)  = 0;
    M2C_FIELD(sp0, s16 *, 10) = 0;
    M2C_FIELD(sp0, s16 *, 12) = (s16) var_r7;
    M2C_FIELD(sp0, s16 *, 14) = (s16) var_r6;
    M2C_FIELD(sp0, s8 *, 16)  = (s8) arg2;
    M2C_FIELD(sp0, s8 *, 18)  = 0;
    func_02082e34(arg3, sp0);
}
