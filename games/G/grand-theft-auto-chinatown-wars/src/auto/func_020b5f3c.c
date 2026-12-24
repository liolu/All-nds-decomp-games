/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5f3c(void *arg0) {
    u8 temp_r1;

    M2C_FIELD(arg0, s8 *, 8)    = 0;
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) + 1);
    temp_r1                     = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0xC) = (u8) (temp_r1 - 1);
    }
}
