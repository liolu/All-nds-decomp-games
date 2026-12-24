#include "m2c.h"

s32 func_02028114();               /* extern */
extern M2C_UNK data_021089c8;
extern u16 data_0210f200;
extern u16 data_0210f324;
extern M2C_UNK data_02115c64;

s32 func_020a0c5c(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(M2C_FIELD(&data_021089c8, void **, 0x284), u8 *, 0x3B) == 0) {
        if (((u32) (data_0210f324 << 0x1A) >> 0x1F) != 0) {
            var_r4 = 1;
        }
    } else if ((((u32) (data_0210f200 << 0x13) >> 0x1F) != 0) &&
               (func_02028114(M2C_FIELD(&data_02115c64, s16 *, 6), M2C_FIELD(&data_02115c64, s16 *, 8), 0x50) & 1)) {
        var_r4 = 1;
    }
    return var_r4;
}
