/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020c3ce4;

void func_020c3cd0(void *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3                        = *arg1;
    *arg1                          = 0;
    M2C_FIELD(arg0, s32 *, 0)      = temp_r3;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_020c3ce4;
}
