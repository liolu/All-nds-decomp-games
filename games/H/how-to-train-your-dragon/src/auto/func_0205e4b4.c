/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205e4b4(s32 *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 0x14C);
    if (temp_r3 != NULL) {
        *arg0 = M2C_FIELD(temp_r3, s32 *, 0xC);
        return;
    }
    temp_r1 = M2C_FIELD(arg1, void **, 0x150);
    if (temp_r1 != NULL) {
        *arg0 = M2C_FIELD(temp_r1, s32 *, 8);
        return;
    }
    *arg0 = 0;
}
