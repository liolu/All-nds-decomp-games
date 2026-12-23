/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020cc668(void *arg0, void *arg1) {
    void **temp_r2;

    temp_r2 = M2C_FIELD(arg1, void ***, 0xC);
    if (temp_r2 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = temp_r2;
        M2C_FIELD(arg0, void **, 4)  = (void *) *temp_r2;
        *temp_r2                     = arg0;
        return;
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, void **, 4)  = NULL;
}
