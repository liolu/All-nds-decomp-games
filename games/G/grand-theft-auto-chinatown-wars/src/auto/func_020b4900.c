/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4900(void *arg0) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, u16 *, 0x8C) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x8C) + 1);
}
