#include "m2c.h"

void *func_02012320(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 0);
    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r3 == NULL) {
        if (temp_r2 == arg1) {
            M2C_FIELD(arg0, void **, 0) = NULL;
            M2C_FIELD(arg0, void **, 8) = NULL;
        } else {
            *M2C_FIELD(arg1, void ***, 4) = NULL;
            M2C_FIELD(arg0, void **, 8)   = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        }
    } else if (temp_r2 == arg1) {
        M2C_FIELD(arg0, void **, 0)     = temp_r3;
        M2C_FIELD(temp_r3, void ***, 4) = NULL;
    } else {
        M2C_FIELD(temp_r3, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
        *M2C_FIELD(arg1, void ***, 4)   = M2C_FIELD(arg1, void **, 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
    return arg1;
}
