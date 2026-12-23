/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02090120();                         /* extern */
M2C_UNK func_02095890();                    /* extern */

void func_020900f0(s32 arg0) {
    s32 sp0;
    u32 var_r4;
    void *temp_r5;

    sp0    = arg0;
    var_r4 = 0;
    do {
        temp_r5 = arg0 + 0x10 + (0xC * var_r4);
        func_02095890(M2C_FIELD(temp_r5, s32 *, 4), 1);
        func_02095890(M2C_FIELD(temp_r5, s32 *, 8), 1);
        var_r4 += 1;
    } while (var_r4 < 4U);
    func_02090120(sp0);
}
