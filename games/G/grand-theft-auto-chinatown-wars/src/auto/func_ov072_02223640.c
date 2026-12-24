/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a84e4(); /* extern */
M2C_UNK func_020b45f0();                   /* extern */
s32 func_020b45f4();                             /* extern */
M2C_UNK func_020b4604();                    /* extern */
M2C_UNK func_ov072_022236b8();        /* extern */
M2C_UNK func_ov072_022236c0();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov072_02223640(s32 arg0) {
    M2C_UNK sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    sp8    = arg0;
    spC    = 0;
    var_r7 = 6;
    sp8    = arg0 + 0x1C;
    do {
        var_r5 = sp8;
        var_r4 = 0;
    loop_2:
        func_020a84e4(&sp10, &data_021ec7a8, var_r4 + 8, var_r7, 5, 3);
        func_ov072_022236b8(var_r5, &sp10);
        func_020b45f0(&sp10);
        if (func_020b45f4(var_r5) != 0) {
            func_020b4604(var_r5, 0);
            func_ov072_022236c0(var_r5, 7);
        }
        var_r4 += 1;
        var_r5 += 4;
        if (var_r4 < 7) {
            goto loop_2;
        }
        var_r7 += 0x1E;
        sp8 += 0x1C;
        temp_r0 = spC + 1;
        spC     = temp_r0;
    } while (temp_r0 < 2);
}
