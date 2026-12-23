/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206f910(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 sp4;
    s32 sp0;
    s32 *var_r1;
    s32 *var_r2;
    u32 temp_r0;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r1 == NULL) {
        var_r1 = &sp4;
    }
    if (var_r2 == NULL) {
        var_r2 = &sp0;
    }
    temp_r0 = arg0 - 9;
    switch (temp_r0) {
        case 0:
            *var_r1 = 4;
            *var_r2 = 0x19;
            return;
        case 1:
            *var_r1 = 5;
            *var_r2 = 0x1A;
            return;
        case 2:
            *var_r1 = 6;
            *var_r2 = 0x1B;
            return;
        case 3:
            *var_r1 = 7;
            *var_r2 = 0x1C;
            return;
        case 4:
            *var_r1 = 8;
            *var_r2 = 0x1D;
            return;
        case 5:
            *var_r1 = 9;
            *var_r2 = 0x1E;
            return;
        case 6:
            *var_r1 = 0xA;
            *var_r2 = 0x1F;
            return;
        case 7:
            *var_r1 = 0xB;
            *var_r2 = 0x20;
            return;
        default:
            *var_r1 = 4;
            *var_r2 = 0x19;
            return;
    }
}
