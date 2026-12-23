/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203799c(void *arg0, s32 arg1, void ***arg2) {
    void **temp_r2;

    temp_r2 = *arg2;
    if (temp_r2 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = temp_r2;
        M2C_FIELD(arg0, void **, 4)  = (void *) *temp_r2;
        *temp_r2                     = arg0;
        return;
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, void **, 4)  = NULL;
}
