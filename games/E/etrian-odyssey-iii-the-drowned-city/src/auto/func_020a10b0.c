/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e5f0(); /* extern */
void *func_020a1224();                            /* extern */

s32 func_020a10b0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp4;
    u8 var_r6;
    void *temp_r0;

    var_r6 = 0;
    sp4    = 0;
loop_1:
    temp_r0 = func_020a1224(var_r6);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0xF2) == arg0)) {
        if (arg1 == 0) {
            sp4 = (s32) M2C_FIELD(temp_r0, s16 *, 0xA0);
            func_0202e5f0(&sp4, arg2, 0, M2C_FIELD(temp_r0, s32 *, 0x78) + 1, 0);
            M2C_FIELD(temp_r0, s16 *, 0xA0) = (s16) sp4;
            return 1;
        }
        if (arg1 == 1) {
            sp4 = (s32) M2C_FIELD(temp_r0, s16 *, 0xA2);
            func_0202e5f0(&sp4, arg2, 0, M2C_FIELD(temp_r0, s32 *, 0x7C) + 1, 0);
            M2C_FIELD(temp_r0, s16 *, 0xA2) = (s16) sp4;
            return 1;
        }
        goto block_7;
    }
block_7:
    var_r6 += 1;
    if ((u32) var_r6 >= 5U) {
        return 0;
    }
    goto loop_1;
}
