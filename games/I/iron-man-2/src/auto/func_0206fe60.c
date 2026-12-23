/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206fe60(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                   = M2C_FIELD(arg1, void **, 8);
    temp_r2                   = temp_r1 + 0xA4;
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(temp_r1, u16 *, 0xA4);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(temp_r2, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(temp_r2, u16 *, 4);
}
