/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_ov001_020cb22c();         /* extern */
extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_02172ec0;

void func_ov001_020cc22c(void) {
    s32 temp_r2;
    s32 var_r5;
    s8 temp_r3;

    var_r5 = 1;
    do {
        temp_r2 = (var_r5 * 6) + (s32) &data_ov001_02172ec0;
        temp_r3 = M2C_FIELD(temp_r2, s8 *, 4);
        if ((temp_r3 != -1) && (M2C_FIELD(temp_r2, u8 *, 5) == data_0205a6b0)) {
            func_ov001_020cb22c(temp_r3 + 0xC8, M2C_FIELD(temp_r2, s16 *, 0), M2C_FIELD(temp_r2, s16 *, 2));
        }
        var_r5 += 1;
    } while (var_r5 < 0x400);
}
