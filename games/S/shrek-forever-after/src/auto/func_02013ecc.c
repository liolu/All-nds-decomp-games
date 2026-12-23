/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02013ecc(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                   = arg1 + 0x40;
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0x40);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(temp_r2, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(temp_r2, u16 *, 4);
}
