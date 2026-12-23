/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020c27b4(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_r2, u8 *, 9) == 0) {
        M2C_FIELD(temp_r2, s8 *, 0x1C)                     = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 9) = 1U;
    }
}
