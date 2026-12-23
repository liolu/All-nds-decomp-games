/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020558ec(void **arg0, void **arg1, s32 arg2, s32 arg3) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 != NULL) {
        *arg1 = M2C_FIELD(temp_r4, void **, 0xC);
    }
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0)     = arg2;
        M2C_FIELD(temp_r4, s32 *, 4)     = arg3;
        M2C_FIELD(temp_r4, s32 *, 8)     = 0;
        M2C_FIELD(temp_r4, void **, 0xC) = NULL;
        temp_r1                          = *arg0;
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, void **, 8) = temp_r4;
        }
        M2C_FIELD(temp_r4, void **, 0xC) = (void *) *arg0;
        M2C_FIELD(temp_r4, s32 *, 8)     = 0;
        *arg0                            = temp_r4;
        return 1;
    }
    return 0;
}
