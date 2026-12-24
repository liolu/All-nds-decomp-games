/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02057c0c(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2                           = M2C_FIELD(arg0, void **, 4);
    temp_r1                           = M2C_FIELD(temp_r2, void **, 0x68);
    M2C_FIELD(temp_r1, void **, 0xC4) = temp_r2;
    M2C_FIELD(temp_r1, s8 *, 0xE1)    = 1;
}
