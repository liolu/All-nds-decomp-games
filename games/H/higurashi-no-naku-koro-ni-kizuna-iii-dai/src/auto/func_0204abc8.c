#include "m2c.h"

void func_0204abc8(void *arg0) {
    void **temp_r2_2;

    if (M2C_FIELD(arg0, void **, 0) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 4) == arg0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 4) = M2C_FIELD(arg0, void ***, 4);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 8) = M2C_FIELD(arg0, void ***, 4);
        }
    }
    temp_r2_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r2_2 != 0) {
        *temp_r2_2 = M2C_FIELD(arg0, void **, 0);
    }
    M2C_FIELD(arg0, void **, 0)  = NULL;
    M2C_FIELD(arg0, void ***, 4) = NULL;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
}
