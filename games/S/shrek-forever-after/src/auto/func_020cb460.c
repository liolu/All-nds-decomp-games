/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020cb460(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                   = arg1 + 0xCC;
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0xCC);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(temp_r2, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(temp_r2, u16 *, 4);
}
