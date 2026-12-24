/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02033b54(void *arg0, u8 arg1) {
    u8 temp_r3;

    M2C_FIELD(arg0, u8 *, 0x215) = arg1;
    temp_r3                      = M2C_FIELD(arg0, u8 *, 0x215);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x216) > (u32) temp_r3) {
        M2C_FIELD(arg0, u8 *, 0x216) = temp_r3;
    }
}
