/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021501f8(void *arg0) {
    void *temp_r1;

    temp_r1                        = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) + 1);
}
