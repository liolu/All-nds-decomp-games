/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02130b54();               /* extern */
s32 func_ov001_0214bb48();                          /* extern */
extern M2C_UNK data_ov001_022597bc;
extern M2C_UNK data_ov001_022597fc;

s32 func_ov001_02149c30(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 < 0) {
        return 0;
    }
    if (var_r4 > 2) {
        return 0;
    }
    if ((func_ov001_0214bb48() == 0) && (var_r4 > 1)) {
        if (M2C_FIELD(&data_ov001_022597bc, s8 *, 6) == 1) {
            return 0;
        }
        var_r4 = 1;
        goto block_9;
    }
block_9:
    if (*M2C_FIELD(((var_r4 * 0xC) + (s32) &data_ov001_022597fc), u8 **, 4) == 0) {
        return 0;
    }
    M2C_FIELD(&data_ov001_022597bc, s8 *, 6)   = (s8) var_r4;
    M2C_FIELD(&data_ov001_022597bc, s8 *, 0xB) = 0;
    func_ov001_02130b54(0x6B);
    M2C_FIELD(&data_ov001_022597bc, s32 *, 0x1C) = 1;
    return 1;
}
