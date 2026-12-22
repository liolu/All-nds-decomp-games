/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c27c8;

s32 func_02049064(void *arg0) {
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, s8 *, 0xD5) = 1;
    temp_r0                     = M2C_FIELD(arg0, void **, 0x114);
    if ((temp_r0 != NULL) && (((u32) (M2C_FIELD(temp_r0, u8 *, 0x20) << 0x1C) >> 0x1F) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) (M2C_FIELD(arg0, u8 *, 0x21) & ~1);
        return 0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c27c8, -1);
    }
    if (var_r0 != 0) {
        temp_r0_2 = var_r0 + 0x234B4;
        if ((temp_r0_2 != NULL) && (((u32) (M2C_FIELD(temp_r0_2, u8 *, 0x20) << 0x1C) >> 0x1F) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x21) = (u8) (M2C_FIELD(arg0, u8 *, 0x21) & ~1);
            return 0;
        }
    }
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    return 0;
}
