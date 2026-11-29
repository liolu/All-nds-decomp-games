#include "m2c.h"

M2C_UNK func_ov119_020edee4(s32, M2C_UNK);          /* extern */
s32 func_ov119_020edf20(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f48;

void func_ov119_020ee220(void) {
    func_ov119_020edee4(func_ov119_020edf20(1), 1);
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 3);
}
