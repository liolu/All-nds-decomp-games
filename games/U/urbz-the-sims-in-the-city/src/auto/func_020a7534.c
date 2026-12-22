/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02038040();                 /* extern */
u32 func_02046644();                                /* extern */
s32 func_0207a0b0();                             /* extern */
s32 func_0207a184();                /* extern */
s32 func_020a7200();                                /* extern */
M2C_UNK func_020a72ac();                            /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b64;

s32 func_020a7534(void) {
    s32 temp_r4;
    s32 var_r4;
    u32 var_r0;

    if (func_020a7200() == 0) {
        return 0;
    }
    var_r0 = func_02046644();
    if (var_r0 > 0x9C40U) {
        var_r0 = 0x9C40;
    }
    if (func_0207a0b0((u16) ((u32) (var_r0 * 0xA3) >> 0x10)) == 1) {
        M2C_FIELD(&data_02141120, s8 *, 0xAF4) = 1;
        temp_r4 = func_02038040((M2C_UNK *) ((s8 *) &data_02141b64 + (M2C_FIELD(&data_02141120, u8 *, 0x110) * 4)), 2);
        if (func_0207a184(1, 0x64) > temp_r4) {
            var_r4 = 2;
        } else {
            var_r4 = 4;
        }
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 2) {
        func_020a72ac();
    }
    return var_r4;
}
