#include "m2c.h"

s32 func_0206d5dc();                 /* extern */
M2C_UNK func_0207f130(); /* extern */
extern M2C_UNK data_020f8644;

void func_0206d1dc(void *arg0, u8 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, u8 *, 0x84)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = func_0206d5dc(arg0, arg2);
    func_0207f130(arg0 + 0x18, M2C_FIELD(arg0, u8 *, 0x84), M2C_FIELD(arg0, s32 *, 0x80), &data_020f8644, 0);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x200;
    M2C_FIELD(arg0, s16 *, 0x88) = 0x200;
}
