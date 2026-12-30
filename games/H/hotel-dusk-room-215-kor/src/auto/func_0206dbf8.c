#include "m2c.h"

s32 func_0206dff8();                 /* extern */
M2C_UNK func_0207fa00(); /* extern */
extern M2C_UNK data_020f7e9c;

void func_0206dbf8(void *arg0, u8 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, u8 *, 0x84)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = func_0206dff8(arg0, arg2);
    func_0207fa00(arg0 + 0x18, M2C_FIELD(arg0, u8 *, 0x84), M2C_FIELD(arg0, s32 *, 0x80), &data_020f7e9c, 0);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x200;
    M2C_FIELD(arg0, s16 *, 0x88) = 0x200;
}
