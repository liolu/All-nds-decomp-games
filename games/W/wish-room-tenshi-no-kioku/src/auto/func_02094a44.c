#include "m2c.h"

M2C_UNK func_0207ef78();          /* extern */
M2C_UNK func_02094aa0();                    /* extern */
extern M2C_UNK data_020fdd98;

void func_02094a44(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r5 = 0;
    var_r7 = arg0 + 0x10;
    do {
        var_r6 = 0;
        var_r8 = var_r7;
    loop_2:
        func_02094aa0(arg0, var_r8);
        var_r6 += 1;
        var_r8 += 0x50;
        if (var_r6 < 2) {
            goto loop_2;
        }
        var_r5 += 1;
        var_r7 += 0xA0;
    } while (var_r5 < 2);
    func_0207ef78(&data_020fdd98, 5);
}
