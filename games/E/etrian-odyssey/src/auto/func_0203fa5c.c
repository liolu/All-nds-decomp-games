/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203fc2c(s32, M2C_UNK);                /* extern */
extern s32 *data_020f0780;

void func_0203fa5c(void) {
    s32 *temp_r6;
    s32 temp_r0;
    s32 var_r5;

    temp_r6 = data_020f0780;
    if (temp_r6 == NULL) {
        return;
    }
    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD(&temp_r6[var_r5], s32 *, 0x18);
        if (temp_r0 != 0) {
            func_0203fc2c(temp_r0, 0xB);
        }
        var_r5 += 1;
    } while (var_r5 < 5);
    M2C_FIELD(temp_r6, s32 *, 4)       = 8;
    M2C_FIELD(data_020f0780, s32 *, 0) = 8;
}
