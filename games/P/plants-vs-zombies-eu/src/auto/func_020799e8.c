/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0207380c(); /* extern */
extern M2C_UNK data_020e831c;

void func_020799e8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x26;
    M2C_FIELD(arg0, s32 *, 0x80) = 0x4A;
    func_0207380c(arg0, &data_020e831c, 3, 0x14, 0x41400000);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (arg1 - 0x46);
    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
}
