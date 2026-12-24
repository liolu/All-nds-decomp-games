/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */

void func_ov172_022362cc(void *arg0) {
    u32 temp_r1;

    M2C_FIELD(arg0, u32 *, 0xF8) = (u32) (M2C_FIELD(arg0, u32 *, 0xF8) + 1);
    temp_r1                      = M2C_FIELD(arg0, u32 *, 0xF8);
    if (temp_r1 < 4U) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xB0), 1);
        return;
    }
    if (temp_r1 < 8U) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xB0), 0);
        return;
    }
    M2C_FIELD(arg0, u32 *, 0xF8) = 0U;
}
