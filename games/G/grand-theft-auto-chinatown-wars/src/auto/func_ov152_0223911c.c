/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_0223911c(void *arg0, void *arg1) {
    void *temp_r4;

    temp_r4                      = M2C_FIELD(arg1, void **, 0xF88);
    M2C_FIELD(arg0, void **, 0)  = temp_r4;
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + 1);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 0xF8C);
}
