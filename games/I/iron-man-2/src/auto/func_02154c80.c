/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02154c80(s32 *arg0, void *arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xD8), void **, 0x14);
    if (temp_r1 == NULL) {
        *arg0 = 0;
        return;
    }
    *arg0 = M2C_FIELD(temp_r1, s32 *, 4);
}
