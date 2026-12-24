/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02094398();
void func_020943c0();
void func_02094318(void *arg0, void *arg1) {
    s32 spC[3];
    s32 sp0[3];
    M2C_UNK *var_r1;
    s32 var_r2;

    var_r2 = 0;
    if ((M2C_FIELD(arg1, s32 *, 0x88) != 2) && (M2C_FIELD(arg1, s32 *, 0x88) != 3)) {
        var_r2 = 1;
    }
    if (var_r2 != 0) {
        func_02094398((s32) spC, (s32) arg1);
        var_r1 = spC;
    } else {
        func_020943c0((s32) sp0, (s32) arg1);
        var_r1 = sp0;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(var_r1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(var_r1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(var_r1, s32 *, 8);
}
