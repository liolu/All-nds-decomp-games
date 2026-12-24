/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02135d74();
void func_02137958(s32 arg0) {
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r6;

    var_r3                      = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    var_r5                      = arg0;
    do {
        M2C_FIELD(var_r5, s32 *, 0x40) = 0;
        var_r4                         = 0;
        var_r6                         = var_r5;
    loop_2:
        var_r4 += 1;
        M2C_FIELD(var_r6, s16 *, 0x20) = -1;
        var_r6 += 2;
        if (var_r4 < 0x10) {
            goto loop_2;
        }
        var_r3 += 1;
        var_r5 += 0x24;
    } while (var_r3 < 0x10);
    var_r4_2 = 0;
    var_r3_2 = arg0;
    do {
        var_r4_2 += 1;
        M2C_FIELD(var_r3_2, s16 *, 0x260) = -1;
        var_r3_2 += 2;
    } while (var_r4_2 < 0x10);
    func_02135d74(arg0, 0x280);
}
