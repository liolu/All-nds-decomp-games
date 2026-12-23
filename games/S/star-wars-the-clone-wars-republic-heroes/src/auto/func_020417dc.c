/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039f48();                 /* extern */

void func_020417dc(void *arg0) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s32 *, 8) + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r2;
    if (temp_r2 > 0x12C) {
        func_02039f48(arg0, 0);
    }
}
