/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02078da4(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (temp_r3 != NULL) {
        M2C_FIELD(arg1, void **, 0x224)                        = temp_r3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x228) = arg1;
    } else {
        M2C_FIELD(arg0, void **, 0) = arg1;
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 8)   = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
}
