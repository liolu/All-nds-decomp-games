/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206abc4(void *arg0, u16 *arg1) {
    u16 temp_r3;
    u16 temp_r3_2;

    temp_r3                   = *arg1;
    M2C_FIELD(arg0, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u16 *, 4) ^ temp_r3) & temp_r3);
    temp_r3_2                 = M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg0, s16 *, 0) = (s16) ((*arg1 ^ temp_r3_2) & temp_r3_2);
    M2C_FIELD(arg0, u16 *, 4) = (u16) *arg1;
}
