/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020726bc(void *arg0, void *arg1) {
    void **temp_r2;

    temp_r2 = M2C_FIELD(arg1, void ***, 0x28);
    if (temp_r2 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = temp_r2;
        M2C_FIELD(arg0, void **, 4)  = (void *) *temp_r2;
        *temp_r2                     = arg0;
        return;
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, void **, 4)  = NULL;
}
