#include "m2c.h"

s32 func_020364b0();                                /* extern */
M2C_UNK func_020364d8();                      /* extern */
s32 func_020365e4();                          /* extern */

void func_0203646c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC)  = func_020364b0();
    M2C_FIELD(arg0, s32 *, 0x18) = func_020365e4(arg0);
    M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020364d8(arg0);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) | 1);
}
