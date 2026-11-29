#include "m2c.h"

M2C_UNK func_ov119_020e8b88(s32, s32);              /* extern */
s32 func_ov119_020e8bc4(M2C_UNK);                   /* extern */
s32 func_ov119_020e8bfc(M2C_UNK);                   /* extern */
extern void *data_ov119_020edb88;

void func_ov119_020e9180(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov119_020e8bc4(1);
    temp_r4 = func_ov119_020e8bfc(1);
    func_ov119_020e8b88(temp_r5, temp_r4 << func_ov119_020e8bfc(3));
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 5);
}
