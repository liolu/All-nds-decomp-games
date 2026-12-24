/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8534();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov072_02222f4c(s32 arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    sp0    = 0;
    var_r7 = arg0 + 0x1C;
    do {
        var_r4 = 0;
        var_r5 = var_r7;
    loop_2:
        func_020a8534(&data_021ec7a8, var_r5);
        var_r4 += 1;
        var_r5 += 4;
        if (var_r4 < 7) {
            goto loop_2;
        }
        var_r7 += 0x1C;
        temp_r0 = sp0 + 1;
        sp0     = temp_r0;
    } while (temp_r0 < 2);
}
