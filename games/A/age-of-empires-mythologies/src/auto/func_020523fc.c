/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020523fc(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3                   = *M2C_FIELD(arg1, void ***, 4);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r3, s32 *, 0x120);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r3, s32 *, 0x124);
}
