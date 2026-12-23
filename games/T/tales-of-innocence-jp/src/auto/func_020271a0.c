/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020271a0(void *arg0, s32 arg1) {
    s32 var_r2;
    void **temp_r0;

    var_r2                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0                   = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0 != NULL) {
        if (arg1 == 0) {
            var_r2 = 2;
        }
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, var_r2);
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
}
