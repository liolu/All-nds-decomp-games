/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020685f4;

void func_02068528(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)        = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)     = 0;
    M2C_FIELD(arg0, void **, 0x54)   = (void *) (arg0 + 0x58);
    M2C_FIELD(arg0, s32 *, 0)        = arg1;
    M2C_FIELD(arg0, s32 *, 4)        = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
}
