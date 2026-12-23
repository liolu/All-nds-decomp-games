/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02053d4c(s32 arg0, void *arg1, void *arg2) {
    void *temp_r0;

    M2C_FIELD(arg1, void **, 4)                        = arg2;
    temp_r0                                            = M2C_FIELD(arg2, void **, 8);
    M2C_FIELD(arg1, void **, 8)                        = temp_r0;
    M2C_FIELD(temp_r0, void **, 4)                     = arg1;
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 8) = arg1;
}
