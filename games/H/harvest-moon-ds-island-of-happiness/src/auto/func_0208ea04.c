/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_0208ea04(void *arg0) {
    s32 var_r7;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x678);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 & 8) {
        return;
    }
    if (temp_r0 & 4) {
        return;
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x52E) <= 0) {
        return;
    }
    do {
        func_0203d4b4(data_02107ca0, M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0x18));
        var_r7 += 1;
    } while (var_r7 < (s32) M2C_FIELD(arg0, u16 *, 0x52E));
}
