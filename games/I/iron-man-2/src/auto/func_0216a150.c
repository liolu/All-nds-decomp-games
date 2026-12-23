/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0216a150(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;

    temp_r2 = M2C_FIELD(arg1, void **, 0x10);
    temp_r3 = M2C_FIELD(arg1, void **, 0x14);
    if (temp_r2 == NULL) {
        M2C_FIELD(arg0, void **, 0x8C) = temp_r3;
    } else {
        M2C_FIELD(temp_r2, void **, 0x14) = temp_r3;
    }
    if (temp_r3 == NULL) {
        M2C_FIELD(arg0, void **, 0x88) = temp_r2;
        return;
    }
    M2C_FIELD(temp_r3, void **, 0x10) = temp_r2;
}
