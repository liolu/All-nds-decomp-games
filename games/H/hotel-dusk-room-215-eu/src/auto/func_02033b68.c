#include "m2c.h"

u32 func_020b5958();              /* extern */
extern s32 data_02100bac;
extern s32 data_02100bb8;
extern M2C_UNK data_021012b4;
extern M2C_UNK data_0210ab98;
extern s32 data_0211b3ec;

s32 func_02033b68(void *arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    u32 temp_r0;

    var_r4                                 = 1;
    M2C_FIELD(&data_021012b4, s8 *, 0x1D8) = 1;
    temp_r0                                = func_020b5958(&data_021012b4, 1);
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
        data_02100bb8                         = -1;
        data_0211b3ec                         = -1;
        data_02100bac                         = -1;
        M2C_FIELD(&data_0210ab98, s8 *, 0x85) = 0;
        M2C_FIELD(arg0, s16 *, 0x4FC)         = 0xA;
    }
    return var_r4;
}
