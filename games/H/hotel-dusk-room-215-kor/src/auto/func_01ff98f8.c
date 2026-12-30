#include "m2c.h"

void func_02004f38();
extern u8 data_01ffa4ac;

s32 func_01ff98f8(s32 arg0) {
    func_02004f38(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, u8 *, 4)      = (u8) data_01ffa4ac;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    return 0;
}
