#include "m2c.h"

void func_020b7e24(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 8)    = NULL;
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r2_2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2_2, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, void **, 0xC)    = NULL;
}
