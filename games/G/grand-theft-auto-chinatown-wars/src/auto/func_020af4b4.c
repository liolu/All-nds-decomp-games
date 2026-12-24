/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af4b4(s32 arg0, void *arg1) {
    void *temp_r0;

    temp_r0                                                 = arg0 - 8;
    M2C_FIELD(arg1, void **, 0xC)                           = (void *) M2C_FIELD(temp_r0, void **, 0xC);
    M2C_FIELD(arg1, void **, 8)                             = temp_r0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), void **, 8) = arg1;
    M2C_FIELD(temp_r0, void **, 0xC)                        = arg1;
}
