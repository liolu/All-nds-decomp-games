/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02040050();                         /* extern */
M2C_UNK func_020580ac();                         /* extern */
M2C_UNK func_0206b010();                      /* extern */
M2C_UNK func_0206b0c8();                      /* extern */

void func_0206b1b8(void *arg0) {
    s32 var_r0;
    u32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
        if ((s32) * (u16 *) 0x04000006 <= 0xC1) {
            func_02040050(0x310);
        }
        if (!(0x08000000 & *(s32 *) 0x04000600) && (M2C_FIELD(arg0, u8 *, 0x4A) != 0)) {
            if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                func_0206b0c8(arg0);
            } else {
                func_0206b010(arg0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
            M2C_FIELD(arg0, u8 *, 0x4A)  = 0U;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_020580ac();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        var_r4 = 0;
        do {
            func_020580ac(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (var_r4 * 4)), s32 *, 4));
            var_r4 += 1;
        } while (var_r4 < 3U);
    }
}
