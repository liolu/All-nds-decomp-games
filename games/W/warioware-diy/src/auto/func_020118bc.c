/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200a9fc();                      /* extern */
M2C_UNK func_0200aa2c();             /* extern */

void func_020118bc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg2;
    if (arg2 != 0) {
        func_0200a9fc(arg0 + 0xC8);
        func_0200aa2c(arg0 + 0xC8, 0);
    }
    M2C_FIELD(arg0, u16 *, 0x164) = (u16) ((M2C_FIELD(arg0, u16 *, 0x164) & ~0x3FF) | (arg3 & (-0x400U >> 0x16)));
}
