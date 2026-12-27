/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259c24;

void func_ov001_02151fa0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 4), s32 *, 0x2F4) <= 0) {
        return;
    }
    do {
        M2C_FIELD(((var_r4 * 0x18) + (s32) M2C_FIELD(&data_ov001_02259c24, void **, 4)), s32 *, 0x14) =
            (s32) ((var_r4 * 0x30) + arg0);
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 4), s32 *, 0x2F4));
}
