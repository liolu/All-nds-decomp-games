/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e920();                          /* extern */
s32 func_0206e9e4();                          /* extern */

s32 func_0206b6e8(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    var_r4  = 0xFA;
    if ((temp_r0 != 3) && (temp_r0 != 0x11) && (temp_r0 != 0x17)) {
        if (M2C_FIELD(arg0, u8 *, 0x89) != 0) {
            goto block_6;
        }
    } else {
    block_6:
        var_r4 = 0x1F4;
    }
    if (((func_0206e9e4(M2C_FIELD(arg0, void **, 0)) != 0) || (func_0206e920(M2C_FIELD(arg0, void **, 0)) != 0)) &&
        (M2C_FIELD(arg0, s32 *, 0x5C) == 0x10)) {
        var_r4 = 0x1F4;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x658) == 0x2B) {
        var_r4 = 0x7D0;
    }
    return var_r4;
}
