#include "m2c.h"

void func_02059610();
void func_0205d080(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 var_r0;
    s32 var_r1;

    *(M2C_UNK *)arg1 = (s32) M2C_FIELD(arg0, s32 *, 0x75C);
    var_r1 = M2C_FIELD(arg0, s32 *, 0x760);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x750);
    }
    *(M2C_UNK *)arg2 = var_r1;
    if (var_r1 != 0) {
        return;
    }
    func_02059610(arg0, sp0);
    var_r0 = M2C_FIELD(sp0, s32 *, 4);
    if (var_r0 == 0) {
        var_r0 = 0x2A;
    }
    *(M2C_UNK *)arg2 = var_r0;
}
