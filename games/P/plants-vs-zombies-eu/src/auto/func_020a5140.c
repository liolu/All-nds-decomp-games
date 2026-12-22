/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_01ffb644();       /* extern */
M2C_UNK func_020a51e4();               /* extern */
M2C_UNK func_020b78f8();        /* extern */
M2C_UNK func_020b7cfc();        /* extern */

void func_020a5140(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r1;

    sp0 = arg2;
    func_020a51e4(arg0, &sp0);
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        if ((sp0 != arg2) || (temp_r1 = (M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x14)) + 7,
                              (arg2 > (s32) ((s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3)))) {
            M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            func_01ffb644(arg1, 0, arg2);
            return;
        }
        func_020b7cfc(arg0, arg1, arg2);
        return;
    }
    func_020b78f8(arg0, arg1, arg2);
}
