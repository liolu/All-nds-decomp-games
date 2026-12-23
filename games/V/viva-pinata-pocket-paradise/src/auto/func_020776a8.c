/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020776a8(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(arg1, void **, 0xC)                         = temp_r2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x10) = arg1;
    } else {
        M2C_FIELD(arg0, void **, 0) = arg1;
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 8)   = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
}
