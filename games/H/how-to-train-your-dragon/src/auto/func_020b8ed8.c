/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b8ed8(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg1, void **, 0x2C);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x30) = (void *) M2C_FIELD(arg1, void **, 0x30);
    } else {
        *arg0 = M2C_FIELD(arg1, void **, 0x30);
    }
    temp_r2_2 = M2C_FIELD(arg1, void **, 0x30);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 0x2C) = (void *) M2C_FIELD(arg1, void **, 0x2C);
    }
}
