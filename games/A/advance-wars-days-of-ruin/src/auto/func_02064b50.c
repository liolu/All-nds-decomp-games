#include "m2c.h"

extern s32 data_0213e9f4;

s32 func_02064b50(void *arg0) {
    s32 var_r0;
    u32 temp_ip;

    if (((u32) (u8) ((u8) ((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x16) >> 0x1D) + 0xFF) > 1U) ||
        (M2C_FIELD(arg0, u8 *, 0xD) != 0)) {
        data_0213e9f4 = 0x28;
        return -1;
    }
    temp_ip = (u32) (M2C_FIELD(arg0, s32 *, 8) << 0x1D) >> 0x1D;
    if (temp_ip == 0) {
        return M2C_FIELD(arg0, s32 *, 0x18);
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x34) + (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_ip >= 3U) {
        var_r0 -= temp_ip - 2;
    }
    return var_r0;
}
