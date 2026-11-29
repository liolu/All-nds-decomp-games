#include "m2c.h"

M2C_UNK func_ov119_020edee4(s32, s32);              /* extern */
s32 func_ov119_020edf20(M2C_UNK);                   /* extern */
s32 func_ov119_020edf58(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f48;

void func_ov119_020ee4dc(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov119_020edf20(1);
    temp_r4 = func_ov119_020edf58(1);
    func_ov119_020edee4(temp_r5, temp_r4 << func_ov119_020edf58(3));
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 5);
}
