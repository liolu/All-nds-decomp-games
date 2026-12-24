/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b47c4(void *arg0) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s32 *, 0x54) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x54) + 1);
}
