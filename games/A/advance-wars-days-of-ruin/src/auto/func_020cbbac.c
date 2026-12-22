#include "m2c.h"

M2C_UNK func_0207b764();                      /* extern */
s32 func_020d0590();                             /* extern */
extern void **data_027e0058;

void func_020cbbac(void) {
    s32 temp_r1;
    void *temp_r3;

    if (func_020d0590(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) == 0) {
        return;
    }
    temp_r3 = *data_027e0058;
    temp_r1 = (M2C_FIELD(temp_r3, u16 *, 0x52A4) * 0x8C) + (s32) (temp_r3 + 0x67A4);
    func_0207b764(M2C_FIELD(temp_r1, u8 *, 0x2D), M2C_FIELD(temp_r1, u8 *, 0x2E));
}
