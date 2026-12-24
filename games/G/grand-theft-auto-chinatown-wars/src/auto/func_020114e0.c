/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();                             /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020114e0(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;

    var_r2 = arg2;
    if ((var_r2 <= 0) || (arg3 > 0x186A0U)) {
        return 0;
    }
    if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u8 *, 0xECB) != 0) {
        var_r2 += 0x514;
    }
    if (arg3 > (u32) var_r2) {
        return 0;
    }
    temp_r0 = (s32) (0x333 * var_r2) >> 0xC;
    if (arg3 < (u32) temp_r0) {
        return arg1;
    }
    var_r0 = _s32_div_f(((var_r2 - temp_r0) - (arg3 - temp_r0)) << 0xC);
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return (s32) (((s32) (var_r0 * var_r0) >> 0xC) * arg1) >> 0xC;
}
