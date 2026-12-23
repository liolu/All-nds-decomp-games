/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02095890();                    /* extern */

void func_020900c8(s32 arg0) {
    u32 var_r4;
    void *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = arg0 + 0x10 + (0xC * var_r4);
        func_02095890(M2C_FIELD(temp_r5, s32 *, 4), 0);
        func_02095890(M2C_FIELD(temp_r5, s32 *, 8), 0);
        var_r4 += 1;
    } while (var_r4 < 4U);
}
