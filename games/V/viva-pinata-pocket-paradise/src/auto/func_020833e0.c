/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020833e0(void *arg0, u32 *arg1) {
    u32 temp_r2;

    if (!(1 & M2C_FIELD(arg0, u16 *, 0xE))) {
        temp_r2 = M2C_FIELD(arg0, u32 *, 4);
        if (temp_r2 > (u32) *arg1) {
            *arg1 = temp_r2 - 0x10;
        }
    }
}
