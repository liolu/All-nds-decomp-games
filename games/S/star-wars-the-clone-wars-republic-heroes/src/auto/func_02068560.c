/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020685f4;

void func_02068560(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 8)        = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10)     = 0;
    M2C_FIELD(arg0, s32 *, 0x54)     = (s32) M2C_FIELD(arg1, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0)        = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)        = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
}
