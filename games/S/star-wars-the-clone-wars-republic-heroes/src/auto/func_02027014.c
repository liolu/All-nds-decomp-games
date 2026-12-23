/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02027014(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    }
}
