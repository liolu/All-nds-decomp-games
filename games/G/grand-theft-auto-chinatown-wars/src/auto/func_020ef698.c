/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ef698(s32 *arg0, void *arg1) {
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg1, void **, 0x44);
    if ((temp_r4 + 0x4B4) == arg1) {
        *arg0 = 0;
        return;
    }
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x3FC);
    if (temp_r1 != 0) {
        *arg0 = temp_r1;
        return;
    }
    *arg0 = M2C_FIELD(temp_r4, s32 *, 0x570);
}
