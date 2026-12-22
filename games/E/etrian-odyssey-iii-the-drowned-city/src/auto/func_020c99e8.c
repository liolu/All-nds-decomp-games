/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_020c94a8();                            /* extern */
s32 func_020c94d4();                              /* extern */
M2C_UNK func_020c9888();                            /* extern */
M2C_UNK func_020c993c();                            /* extern */
extern s32 data_02136708;

void func_020c99e8(void) {
    u8 var_r4;

    func_020c94a8();
    func_020c9888();
    func_020c993c();
    var_r4 = 0;
    do {
        if (func_020c94d4(var_r4) != 0) {
            func_02069430();
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 8U);
    data_02136708 = 0;
}
