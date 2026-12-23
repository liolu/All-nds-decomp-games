/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02035cd8(void *arg0, void ***arg1) {
    void **temp_r2;

    M2C_FIELD(arg0, void ***, 0) = NULL;
    temp_r2                      = *arg1;
    M2C_FIELD(arg0, void ***, 0) = temp_r2;
    if (*temp_r2 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(**arg1, s32 *, 0xC);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
