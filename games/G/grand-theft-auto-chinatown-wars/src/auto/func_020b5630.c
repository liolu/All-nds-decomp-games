/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5630(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r2, s32 *, 0xE0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0xE0) + arg1);
}
