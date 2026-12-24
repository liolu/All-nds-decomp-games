#include "m2c.h"

void *func_02007294(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r3 == NULL) {
        return NULL;
    }
    temp_r2                       = M2C_FIELD(temp_r3, void **, 0xC);
    M2C_FIELD(arg0, void **, 0xC) = temp_r2;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 8) = 0;
    }
    M2C_FIELD(temp_r3, s32 *, 8)     = 0;
    M2C_FIELD(temp_r3, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 8);
    temp_r1                          = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 8) = temp_r3;
    }
    M2C_FIELD(arg0, void **, 8) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    return temp_r3;
}
