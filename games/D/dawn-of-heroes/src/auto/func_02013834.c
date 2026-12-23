/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02013834(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg1, void **, 0x14);
    M2C_FIELD(arg1, void **, 0x14) = (void *) M2C_FIELD(temp_r3, void **, 0x18);
    temp_r2                        = M2C_FIELD(temp_r3, void **, 0x18);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x10) = arg1;
    }
    M2C_FIELD(temp_r3, void **, 0x10) = (void *) M2C_FIELD(arg1, void **, 0x10);
    temp_r2_2                         = M2C_FIELD(arg1, void **, 0x10);
    if (temp_r2_2 == NULL) {
        M2C_FIELD(arg0, void **, 0x28) = temp_r3;
    } else if (arg1 == M2C_FIELD(temp_r2_2, void **, 0x14)) {
        M2C_FIELD(temp_r2_2, void **, 0x14) = temp_r3;
    } else {
        M2C_FIELD(temp_r2_2, void **, 0x18) = temp_r3;
    }
    M2C_FIELD(temp_r3, void **, 0x18) = arg1;
    M2C_FIELD(arg1, void **, 0x10)    = temp_r3;
}
