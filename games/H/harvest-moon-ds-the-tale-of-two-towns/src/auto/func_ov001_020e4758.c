/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

s32 func_0200c174();                                /* extern */
M2C_UNK func_ov001_02071bf0();                      /* extern */
M2C_UNK func_ov001_020e4680();              /* extern */
extern M2C_UNK data_0203fd20;
extern M2C_UNK data_020402c0;
extern M2C_UNK data_02041be0;
extern u8 data_02051a34;
extern u8 data_02051a35;

void func_ov001_020e4758(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r6;

    temp_r3 = (func_0200c174() * 0x3C) + M2C_FIELD(&data_02041be0, s8 *, 8);
    if ((u32) data_02051a35 < 0x15U) {
        var_r0 = (data_02051a35 * 0x3C) + data_02051a34;
    } else {
        var_r0 = 0x4EC;
    }
    temp_r5 = var_r0 - temp_r3;
    if (temp_r5 < 0) {
        return;
    }
    func_ov001_02071bf0();
    var_r6 = 0;
    do {
        if (var_r6 < 0x14) {
            temp_r0 = (var_r6 * 0x48) + (s32) &data_020402c0;
            if ((s32) M2C_FIELD(temp_r0, s8 *, 0x17) >= 0) {
                func_ov001_020e4680(temp_r0, temp_r5);
            }
        }
        if (var_r6 < 0x14) {
            temp_r0_2 = (var_r6 * 0x48) + (s32) &data_0203fd20;
            if ((s32) M2C_FIELD(temp_r0_2, s8 *, 0x17) >= 0) {
                func_ov001_020e4680(temp_r0_2, temp_r5);
            }
        }
        var_r6 += 1;
    } while (var_r6 < 0x14);
}
