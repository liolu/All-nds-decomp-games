/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02083290(void *arg0, void ***arg1) {
    void **temp_r2;

    temp_r2 = *arg1;
    if (temp_r2 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = temp_r2;
        M2C_FIELD(arg0, void **, 4)  = (void *) *temp_r2;
        *temp_r2                     = arg0;
    } else {
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, void **, 4)  = NULL;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
