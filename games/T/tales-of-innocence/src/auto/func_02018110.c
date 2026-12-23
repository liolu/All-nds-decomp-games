/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018110(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    temp_r2_3 = M2C_FIELD(arg0, void **, 0x18);
    if ((temp_r2_3 != NULL) && (M2C_FIELD(temp_r2_3, void **, 0x14) == arg0)) {
        M2C_FIELD(temp_r2_3, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(arg0, void **, 4)    = NULL;
    M2C_FIELD(arg0, void **, 8)    = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}
