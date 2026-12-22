/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02026370();    /* extern */
M2C_UNK func_02026810(); /* extern */
s32 func_02026db0();                                /* extern */
s32 func_02026dd0();                     /* extern */

void func_02026cb8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r4;

    temp_r4 = arg0 + 0x28 + (arg1 * 8);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0) = 0;
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
    }
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 4);
    if (temp_r0 <= 0) {
        temp_r0_2 = func_02026dd0(arg0, arg1);
        if (M2C_FIELD(temp_r4, s32 *, 0) != temp_r0_2) {
            M2C_FIELD(temp_r4, s32 *, 0) = temp_r0_2;
        }
        M2C_FIELD(temp_r4, s32 *, 4) = 0x3C;
    } else {
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) (temp_r0 - 1);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x10) != 0) && (M2C_FIELD(temp_r4, s32 *, 0) != 0)) {
        func_02026810(M2C_FIELD(arg0, s16 *, 8), func_02026db0(), arg0 + 0x12, arg0 + 0x16 + (arg1 * 4), arg2,
                      (s32) M2C_FIELD(arg0, u8 *, 0x11), M2C_FIELD(arg0, s32 *, 4));
    }
    if ((M2C_FIELD(arg0, u8 *, 0x38) != 0) && (M2C_FIELD(temp_r4, s32 *, 0) != 0)) {
        func_02026370(arg0, func_02026db0(), arg2, arg0 + 0x3A);
    }
}
