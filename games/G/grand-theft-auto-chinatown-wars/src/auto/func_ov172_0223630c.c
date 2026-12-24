/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov172_02236340();
void func_ov172_0223630c(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x158) - 1;
    if (temp_r1 < 6U) {
        func_ov172_02236340((s32) arg0, (s32) temp_r1);
    }
}
