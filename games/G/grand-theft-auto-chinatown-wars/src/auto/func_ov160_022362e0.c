/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8ae0();                             /* extern */
s32 func_02001848();                             /* extern */
s32 func_ov160_02234cc0();        /* extern */
s32 func_ov160_02235c38();          /* extern */

void func_ov160_022362e0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;
    u8 var_r1;

    sp0    = arg1;
    sp4    = arg2;
    var_r1 = 0;
loop_1:
    temp_r4 = var_r1 * 4;
    if (M2C_FIELD((arg0 + temp_r4), s32 *, 0xEC) == 0) {
        temp_r0 = func_01ff8ae0(0x64);
        if (temp_r0 < 0xAU) {
            var_r6 = 0xC;
        } else if (temp_r0 < 0x32U) {
            var_r6 = 0xB;
        } else {
            var_r6 = 0xA;
        }
        var_r7 = func_02001848(0xC);
        if (var_r7 != 0) {
            var_r7 =
                func_ov160_02234cc0(var_r7, func_ov160_02235c38(arg0, var_r6, M2C_FIELD(arg0, s32 *, 0x90)), sp0, sp4 + 0x100);
        }
        M2C_FIELD((arg0 + temp_r4), s32 *, 0xEC) = var_r7;
        return;
    }
    var_r1 += 1;
    if ((u32) var_r1 >= 0x64U) {
        return;
    }
    goto loop_1;
}
