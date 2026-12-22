#include "m2c.h"

void func_02019314(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x98) = arg1;
    M2C_FIELD(arg0, u8 *, 0x9C) = arg1;
    M2C_FIELD(arg0, M2C_UNK(**)(s32, u8), 0x30)(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, u8 *, 0x98));
}
