#include "m2c.h"

void func_ov002_02191ce0(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, void **, 4)    = NULL;
}
