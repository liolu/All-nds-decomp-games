#include "m2c.h"

s32 func_020d1938();                             /* extern */
M2C_UNK func_020d2470();                            /* extern */
extern s32 *data_027e0058;

void func_020a23c4(void) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 1;
    var_r6 = 0x8C;
    do {
        if (func_020d1938(var_r5) != 0) {
            M2C_FIELD((*data_027e0058 + var_r6), s8 *, 0x67C9) = 0;
            M2C_FIELD((*data_027e0058 + var_r6), s8 *, 0x67C8) = 0;
        }
        var_r5 += 1;
        var_r6 += 0x8C;
    } while (var_r5 < 5);
    func_020d2470();
}
