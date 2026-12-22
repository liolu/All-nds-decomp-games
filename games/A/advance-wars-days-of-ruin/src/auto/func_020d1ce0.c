#include "m2c.h"

M2C_UNK func_020cf498();                      /* extern */
s32 func_020d0590();                             /* extern */
M2C_UNK func_020d1d9c();                            /* extern */
M2C_UNK func_020d2d60();                         /* extern */
M2C_UNK func_020d2d80();                         /* extern */
M2C_UNK func_020d2d90();                         /* extern */
extern void **data_027e0058;

void func_020d1ce0(void) {
    s32 temp_r1;
    void *temp_r3;

    M2C_FIELD(*data_027e0058, s16 *, 0x52C0) = 0;
    func_020d2d80(M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    func_020d2d60(M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    func_020d2d90(M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    if (func_020d0590(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) != 0) {
        temp_r3 = *data_027e0058;
        temp_r1 = (M2C_FIELD(temp_r3, u16 *, 0x52A4) * 0x8C) + (s32) (temp_r3 + 0x67A4);
        func_020cf498(M2C_FIELD(temp_r1, u8 *, 0x2D), M2C_FIELD(temp_r1, u8 *, 0x2E));
    }
    func_020d1d9c();
}
