/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */

void func_020799dc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_r1                      = ~arg1 & temp_r2;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r1;
    if ((u8) (temp_r1 ^ temp_r2) != 0) {
        func_020799a8(arg0, 0x4000);
    }
}
