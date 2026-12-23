/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ab51c;
extern M2C_UNK data_020c0404;

void func_0206f2a4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020ab51c;
    M2C_FIELD(arg0, s32 *, 4)        = arg2;
    M2C_FIELD(arg0, s32 *, 8)        = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020c0404;
}
