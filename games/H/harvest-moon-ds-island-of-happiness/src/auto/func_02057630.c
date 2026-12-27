#include "m2c.h"

s32 func_02057674();                                /* extern */
M2C_UNK func_0205769c();                      /* extern */
s32 func_020577a8();                          /* extern */

void func_02057630(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC)  = func_02057674();
    M2C_FIELD(arg0, s32 *, 0x18) = func_020577a8(arg0);
    M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_0205769c(arg0);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) | 1);
}
