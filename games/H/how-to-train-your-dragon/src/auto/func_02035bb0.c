/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02035bb0(void *arg0, void **arg1) {
    void *temp_r1;

    temp_r1                     = *arg1;
    M2C_FIELD(arg0, void **, 0) = (void *) (temp_r1 + 0x14 + M2C_FIELD(temp_r1, u16 *, 0xC));
    M2C_FIELD(arg0, s32 *, 4)   = 0;
}
