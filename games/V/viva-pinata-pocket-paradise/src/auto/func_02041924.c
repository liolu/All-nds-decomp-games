/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c();                             /* extern */
s32 func_02021368();                             /* extern */
s32 func_02041050();                                /* extern */
s32 func_0206ac78();                             /* extern */
s32 func_0206acc8();                             /* extern */
extern M2C_UNK data_0209c84c;
extern s32 data_020c2e34;

s32 func_02041924(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = *((M2C_UNK *) ((s8 *) &data_0209c84c + (func_02041050() * 4)));
    temp_r0 = func_02021368(arg0);
    if (temp_r0 <= 0x15F) {
        if ((temp_r0 < 0x15F) && (temp_r0 != 0x115)) {

        } else {
            goto block_8;
        }
    } else if (temp_r0 <= 0x18F) {
        if (temp_r0 != 0x18F) {

        } else {
            goto block_8;
        }
    } else if (temp_r0 == 0x22D) {
    block_8:
        var_r5 = 1;
    }
    if (func_0200c84c(data_020c2e34) != 0) {
        temp_r4   = func_0206ac78(arg0);
        temp_r0_2 = func_0206acc8(arg0);
        if (temp_r4 > 0) {
            if (temp_r0_2 < temp_r4) {
                var_r5 = temp_r4 - temp_r0_2;
            } else {
                var_r5 = 0;
            }
        }
    }
    return var_r5;
}
