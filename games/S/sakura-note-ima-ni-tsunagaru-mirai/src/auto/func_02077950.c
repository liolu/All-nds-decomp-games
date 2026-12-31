#include "m2c.h"

s32 _Znwm();
void func_0207d818();
void func_02077950(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r1;
    s32 temp_r0;

    var_r4 = 0x63;
    var_r1 = 0;
loop_1:
    if (((struct { u8 p[0x80]; s32 v[1]; } *) (arg0))->v[var_r1] == 0) {
        var_r4 = var_r1;
    } else {
        var_r1 += 1;
        if (var_r1 < 4) {
            goto loop_1;
        }
    }
    if (var_r4 >= 4) {
        return;
    }
    temp_r0 = _Znwm(0x60);
    if (temp_r0 != 0) {
        func_0207d818(temp_r0, arg2, var_r4);
    }
    ((struct { u8 p[0x80]; s32 v[1]; } *) (arg0))->v[var_r4] = temp_r0;
}
