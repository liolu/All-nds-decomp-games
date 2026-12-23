/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b8258;

void func_02075898(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8258;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s8 *, 8)       = 1;
    M2C_FIELD(arg0, s8 *, 9)       = 0;
    M2C_FIELD(arg0, s8 *, 0xA)     = 0;
}
