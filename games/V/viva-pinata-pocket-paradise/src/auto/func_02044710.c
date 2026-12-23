/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02044710(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((temp_r2 < 7) || (arg1 >= temp_r2)) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
        M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    }
}
