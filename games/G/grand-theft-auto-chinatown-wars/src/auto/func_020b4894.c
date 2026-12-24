/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4894(void *arg0, u32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (arg1 > (u32) M2C_FIELD(temp_r2, u16 *, 0x80)) {
        M2C_FIELD(temp_r2, u16 *, 0x80) = (u16) arg1;
    }
}
