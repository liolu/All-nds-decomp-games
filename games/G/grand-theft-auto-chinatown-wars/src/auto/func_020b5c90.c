/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5c90(s32 arg0) {
    s32 temp_r1;

    temp_r1 = *(M2C_UNK *) arg0;
    if (temp_r1 != (arg0 - 8)) {
        M2C_FIELD(temp_r1, u16 *, 0x1C) = (u16) M2C_FIELD(temp_r1, u16 *, 0x1E);
    }
}
