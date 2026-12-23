/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f0680(void *arg0, s32 *arg1, void ***arg2) {
    void **temp_r3;

    temp_r3 = *arg2;
    if (temp_r3 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = temp_r3;
        M2C_FIELD(arg0, void **, 4)  = (void *) *temp_r3;
        *temp_r3                     = arg0;
    } else {
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, void **, 4)  = NULL;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) *arg1;
}
