/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f174();
extern s32 data_027e06f8;

s32 func_ov006_02221668(s32 arg0) {
    s32 *var_r1;
    s32 temp_r3;
    u32 var_r0;
    void *temp_r5;

    var_r1 = &data_027e06f8;
    var_r0 = 0;
loop_1:
    temp_r3 = *var_r1;
    if ((temp_r3 == 0) || (temp_r5 = temp_r3 + 0xE94, ((s32) M2C_FIELD(temp_r5, s32 *, 8) >= 0)) ||
        (M2C_FIELD(temp_r5, u8 *, 0x12) != 0)) {
        var_r0 += 1;
        var_r1 = (s32 *) ((s8 *) var_r1 + 4);
        if (var_r0 >= 2U) {
            func_0209f174(arg0, 0x192);
            var_r0                       = 1;
            M2C_FIELD(arg0, s32 *, 0x6C) = 1;
        } else {
            goto loop_1;
        }
    }
    return (s32) var_r0;
}
