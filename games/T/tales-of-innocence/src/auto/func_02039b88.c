/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203364c();                         /* extern */
M2C_UNK func_02033738();                         /* extern */
M2C_UNK func_02033838();               /* extern */
M2C_UNK func_02033910();                         /* extern */
M2C_UNK func_0203392c();                    /* extern */
M2C_UNK func_0203855c(); /* extern */
M2C_UNK func_02038614();                         /* extern */

void func_02039b88(s32 arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    void *var_r5_2;

    sp8 = arg0;
    func_0203364c(arg0 + 0x20);
    func_02033738(arg0 + 0x20);
    var_r4 = 0;
    var_r5 = sp8 + 0x3C;
    do {
        func_0203855c(var_r5, var_r4, 0, 0, 8, 8);
        func_02038614(var_r5);
        var_r4 += 1;
        var_r5 += 0x1C;
    } while (var_r4 < 4);
    sp10 = 0;
    spC  = 0;
    do {
        var_r4_2 = 0;
        var_r5_2 = sp8 + spC;
    loop_4:
        func_02033838(M2C_FIELD(var_r5_2, s32 *, 0xAC), 0, 0);
        func_0203392c(M2C_FIELD(var_r5_2, s32 *, 0xAC), 1);
        func_02033910(M2C_FIELD(var_r5_2, s32 *, 0xAC));
        var_r4_2 += 1;
        var_r5_2 += 8;
        if (var_r4_2 < 6) {
            goto loop_4;
        }
        spC += 4;
        temp_r0 = sp10 + 1;
        sp10    = temp_r0;
    } while (temp_r0 < 2);
}
