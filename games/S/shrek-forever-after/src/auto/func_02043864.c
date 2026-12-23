/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210e2bc;

void func_02043864(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_0210e2bc, u16 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&data_0210e2bc, s32 *, 4);
}
