/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d047c(void *arg0, u8 arg1) {
    u8 temp_r1;

    M2C_FIELD(arg0, u8 *, 0x75) = arg1;
    if ((M2C_FIELD(arg0, u8 *, 0x74) == 0) && ((temp_r1 = M2C_FIELD(arg0, u8 *, 0x75), (temp_r1 == 1)) || (temp_r1 == 4)) &&
        (M2C_FIELD(arg0, s8 *, 0x7A) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x7A) = 1;
    }
}
