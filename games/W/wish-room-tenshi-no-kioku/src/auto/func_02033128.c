#include "m2c.h"

u32 func_020b3ca8();              /* extern */
extern s32 data_020fdbd8;
extern s32 data_020fdbc8;
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_02107738;
extern s32 data_020fdbc0;

s32 func_02033128(void *arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    u32 temp_r0;

    var_r4                                 = 1;
    M2C_FIELD(&data_020fe2d4, s8 *, 0x1D8) = 1;
    temp_r0                                = func_020b3ca8(&data_020fe2d4, 1);
    switch (temp_r0) {
        default:
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x18) = 2;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0xD;
            var_r4                       = 0;
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x34) = -1;
            M2C_FIELD(arg0, s32 *, 0x18) = 2;
            M2C_FIELD(arg0, s32 *, 0x1C) = 5;
            var_r4                       = 0;
            break;
        case 7:
        case 8:
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_r0_2 == 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = 3;
                var_r4                       = 0;
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            } else if (temp_r0_2 == 1) {
                var_r4                       = 0;
                M2C_FIELD(arg0, s32 *, 0x24) = 0;
                M2C_FIELD(arg0, s32 *, 0x18) = 1;
                M2C_FIELD(arg0, s32 *, 0x1C) = 8;
                M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
            }
            break;
    }
    if (var_r4 == 0) {
        data_020fdbc8                         = -1;
        data_020fdbc0                         = -1;
        data_020fdbd8                         = -1;
        M2C_FIELD(&data_02107738, s8 *, 0x85) = 0;
        M2C_FIELD(arg0, s16 *, 0x4FC)         = 0xA;
    }
    return var_r4;
}
