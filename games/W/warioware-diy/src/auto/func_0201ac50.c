/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0201a9a0();                    /* extern */
M2C_UNK func_0201acb0();                         /* extern */
extern s32 data_021a2b34;

void func_0201ac50(s32 arg0) {
    u32 var_r7;

    var_r7 = 0;
    do {
        func_0201a9a0(data_021a2b34, (var_r7 * 0xC) + (arg0 + 0x1520) + 4);
        var_r7 += 1;
    } while (var_r7 < 0x10U);
    func_0201acb0(arg0);
}
