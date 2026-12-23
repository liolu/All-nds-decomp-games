/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b588c;

void func_02052c8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b588c;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~1);
    M2C_FIELD(arg0, s32 *, 8)      = 0;
}
