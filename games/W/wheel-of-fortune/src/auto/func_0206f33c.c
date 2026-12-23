/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0206f33c(s32 *arg0, void ***arg1, s32 *arg2, void ***arg3, void ***arg4, s32 arg5) {
    void **temp_r2;
    void **temp_r3;
    void *temp_r0;

    if (arg5 != 0) {
        if (arg0 != arg2) {
            *arg2 -= arg5;
            *arg0 += arg5;
        }
        temp_r2                          = *arg3;
        temp_r0                          = **arg4;
        M2C_FIELD(*temp_r2, void ***, 4) = (void **) M2C_FIELD(temp_r0, void ***, 4);
        *M2C_FIELD(temp_r0, void ***, 4) = *temp_r2;
        temp_r3                          = *arg1;
        M2C_FIELD(*temp_r3, void ***, 4) = temp_r2;
        *temp_r2                         = *temp_r3;
        *temp_r3                         = temp_r0;
        M2C_FIELD(temp_r0, void ***, 4)  = temp_r3;
    }
}
