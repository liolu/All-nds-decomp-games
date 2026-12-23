/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b4fac;

void func_0202afe4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4fac;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (1 | M2C_FIELD(arg0, s32 *, 4));
}
