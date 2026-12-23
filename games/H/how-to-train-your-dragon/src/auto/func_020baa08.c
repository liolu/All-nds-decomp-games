/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_020baa1c;

void func_020baa08(void *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3                        = *arg1;
    *arg1                          = 0;
    M2C_FIELD(arg0, s32 *, 0)      = temp_r3;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_020baa1c;
}
