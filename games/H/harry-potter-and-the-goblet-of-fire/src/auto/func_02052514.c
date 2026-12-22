/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02052514(void *arg0, void **arg1) {
    void *temp_r2;
    void *temp_r3;
    void *temp_r3_2;

    temp_r2                     = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, void **, 8) = (void *) M2C_FIELD(temp_r2, void **, 0xC);
    temp_r3                     = M2C_FIELD(temp_r2, void **, 0xC);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 4) = arg0;
    }
    M2C_FIELD(temp_r2, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
    if (arg0 == *arg1) {
        *arg1 = temp_r2;
    } else {
        temp_r3_2 = M2C_FIELD(arg0, void **, 4);
        if (arg0 == M2C_FIELD(temp_r3_2, void **, 0xC)) {
            M2C_FIELD(temp_r3_2, void **, 0xC) = temp_r2;
        } else {
            M2C_FIELD(temp_r3_2, void **, 8) = temp_r2;
        }
    }
    M2C_FIELD(temp_r2, void **, 0xC) = arg0;
    M2C_FIELD(arg0, void **, 4)      = temp_r2;
}
