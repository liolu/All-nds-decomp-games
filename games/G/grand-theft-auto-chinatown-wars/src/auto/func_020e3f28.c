/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e7e24();
void func_020e3f28(void *arg0, void *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0x14);
    if (((u32) M2C_FIELD(arg0, u8 *, 0x415) > 0x1EU) ||
        ((temp_r3 != 1) && (temp_r3 != 2) && (temp_r3 != 0xC) && (temp_r3 != 0xB) && (temp_r3 != 0))) {
        func_020e7e24((s32) arg0, (s32) arg1);
    }
}
