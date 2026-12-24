/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
void func_020599ac(void *arg0, s16 arg1, s16 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x118) = arg1;
    M2C_FIELD(arg0, s16 *, 0x11A) = arg2;
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r0 != 0) {
        func_0200c408(temp_r0, arg1 - M2C_FIELD(arg0, u8 *, 0x144), (s32) arg2);
    }
}
