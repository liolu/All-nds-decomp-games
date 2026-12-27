/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020db1ec();                   /* extern */
M2C_UNK func_ov001_02105864();                      /* extern */
extern u8 data_0204fc6f;
extern M2C_UNK data_ov001_02186164;

void func_ov001_02105a94(void) {
    s32 temp_r4;
    s32 temp_r9;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r6 = 1;
    if (data_0204fc6f != 0) {
        var_r6 = 0;
    }
    temp_r9 = func_ov001_020db1ec(2);
    temp_r4 = func_ov001_020db1ec(0xA);
    var_r5  = 0;
    if ((var_r6 == 0) && (func_ov001_020db1ec(5) != 0)) {
        var_r5 = 1;
    }
    M2C_FIELD(&data_ov001_02186164, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 4)    = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 0xC)  = 0;
    if ((temp_r9 == 0) && (temp_r4 == 0)) {
        if (var_r5 == 0) {
            return;
        }
        goto block_11;
    }
block_11:
    var_r7                                       = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 0x18) = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 8)    = 0;
    M2C_FIELD(&data_ov001_02186164, s32 *, 0x10) = 0;
    func_ov001_02105864();
    if (temp_r9 != 0) {
        if (var_r6 != 0) {
            if (M2C_FIELD(&data_ov001_02186164, s32 *, 8) == 0) {
                var_r7 = 1;
            }
            M2C_FIELD(&data_ov001_02186164, s32 *, 4) = var_r7;
        } else {
            if (M2C_FIELD(&data_ov001_02186164, s32 *, 0x10) == 0) {
                var_r7 = 1;
            }
            M2C_FIELD(&data_ov001_02186164, s32 *, 0xC) = var_r7;
        }
    }
    if (temp_r4 != 0) {
        if (M2C_FIELD(&data_ov001_02186164, s32 *, 0x20) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(&data_ov001_02186164, s32 *, 0x1C) = var_r0;
    }
    if (var_r5 == 0) {
        return;
    }
    if (var_r6 != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_02186164, s32 *, 0x18) == 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(&data_ov001_02186164, s32 *, 0x14) = var_r0_2;
}
