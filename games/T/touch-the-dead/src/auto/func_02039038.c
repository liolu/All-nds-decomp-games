/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02039038(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 0x180)  = 1;
    M2C_FIELD(arg0, s32 *, 0x184) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18C) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x13C)  = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0x84)(arg0, 3);
}
