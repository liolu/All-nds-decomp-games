#include "m2c.h"

u32 func_020c9430();                         /* extern */
extern s32 *data_027e0058;

u32 func_020c9440(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_ip;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r4;
    u32 var_r0;

    var_r4 = arg0;
    var_r5 = arg1;
    var_r0 = func_020c9430(arg2);
    switch (var_r0) {
        default:
            break;
        case 1:
            var_r5 -= 1;
            break;
        case 2:
            var_r4 += 1;
            break;
        case 3:
            var_r5 += 1;
            break;
        case 4:
            var_r4 -= 1;
            break;
    }
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_ip = *data_027e0058;
    temp_r4 = var_r4 + M2C_FIELD((temp_ip + (var_r5 * 2)), u16 *, 0x3758);
    if (M2C_FIELD((temp_ip + (temp_r4 >> 3)), u8 *, 0x5201) & (1 << (temp_r4 & 7)) & 0xFF) {
        return var_r0;
    }
    if (M2C_FIELD((temp_ip + temp_r4), u8 *, 0x508) != 0) {
        var_r0 = 5;
    }
    return var_r0;
}
