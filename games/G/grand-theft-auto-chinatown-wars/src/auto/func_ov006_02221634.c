/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f8;

void func_ov006_02221634(void *arg0) {
    void *temp_r3;
    u32 var_r4;
    s32 temp_r2;
    s32 *var_r5;

    var_r5 = &data_027e06f8;
    var_r4 = 0;
loop_1:
    temp_r2 = *var_r5;
    if ((temp_r2 == 0) || (temp_r3 = temp_r2 + 0xE94, ((s32) M2C_FIELD(temp_r3, s32 *, 8) <= 0)) ||
        (M2C_FIELD(temp_r3, u8 *, 0x12) == 0)) {
        var_r4 += 1;
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
        if (var_r4 >= 2U) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 5;
        } else {
            goto loop_1;
        }
    }
}
