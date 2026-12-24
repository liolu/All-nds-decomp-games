/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b48a8(s32 arg0, s32 arg1) {
    void *temp_r3;

    temp_r3                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r3, u16 *, 0x82) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x82) + (u16) arg1);
}
