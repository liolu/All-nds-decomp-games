#include "m2c.h"

void func_02004f60();
extern u8 data_01ffa54c;

s32 func_01ff98f8(s32 arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, u8 *, 4)      = (u8) data_01ffa54c;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    return 0;
}
