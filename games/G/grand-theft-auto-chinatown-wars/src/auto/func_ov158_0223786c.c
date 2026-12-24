/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020601c8();
void func_ov158_0223786c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = 7;
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_r0 != 0) {
        func_020601c8(temp_r0, 0);
    }
}
