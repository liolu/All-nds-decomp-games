#include "m2c.h"

M2C_UNK func_020b916c(); /* extern */
s32 func_020d2d38();                    /* extern */
M2C_UNK func_ov000_02174d10();          /* extern */
extern void **data_027e0058;

void func_020b9558(M2C_UNK arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    u16 temp_r0;
    void *temp_r3;

    temp_r3   = *data_027e0058;
    temp_r0   = M2C_FIELD(temp_r3, u16 *, 0x52A4);
    temp_r5   = M2C_FIELD(((temp_r0 * 0x8C) + (s32) temp_r3), s32 *, 0x67A4);
    temp_r0_2 = func_020d2d38(temp_r0, arg0);
    func_020b916c(0, 1, temp_r5, 0 - temp_r0_2, temp_r5 - temp_r0_2);
    func_ov000_02174d10(M2C_FIELD(*data_027e0058, u16 *, 0x52A4), arg0);
}
