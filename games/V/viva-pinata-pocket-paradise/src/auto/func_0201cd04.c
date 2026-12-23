/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201cd04(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r5;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 == temp_r3) {
        M2C_FIELD(arg0, void **, 0) = NULL;
        M2C_FIELD(arg0, void **, 4) = NULL;
    } else if (temp_r2 == arg1) {
        temp_r4                            = M2C_FIELD(arg1, void **, 0x228);
        M2C_FIELD(arg0, void **, 0)        = temp_r4;
        M2C_FIELD(temp_r4, void **, 0x224) = NULL;
    } else if (temp_r3 == arg1) {
        temp_r4_2                            = M2C_FIELD(arg1, void **, 0x224);
        M2C_FIELD(arg0, void **, 4)          = temp_r4_2;
        M2C_FIELD(temp_r4_2, void **, 0x228) = NULL;
    } else {
        temp_r5                              = M2C_FIELD(arg1, void **, 0x224);
        temp_r4_3                            = M2C_FIELD(arg1, void **, 0x228);
        M2C_FIELD(temp_r5, void **, 0x228)   = temp_r4_3;
        M2C_FIELD(temp_r4_3, void **, 0x224) = temp_r5;
    }
    M2C_FIELD(arg1, void **, 0x228) = NULL;
    M2C_FIELD(arg1, void **, 0x224) = NULL;
    M2C_FIELD(arg0, s16 *, 8)       = (s16) (M2C_FIELD(arg0, s16 *, 8) - 1);
}
