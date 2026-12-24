#include "m2c.h"

void func_0208fe74(void *arg0, void *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_r3 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != temp_r3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, u16 *, 0xC) =
        (u16) ((M2C_FIELD(arg0, u16 *, 0xC) & ~0x3FF) | (M2C_FIELD(arg1, u16 *, 0xC) & (-0x400U >> 0x16)));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x200000);
}
