/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009354();          /* extern */

void func_02008cb0(void *arg0) {
    s32 temp_r0;

    func_02009354(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, u32 *, 0x10), 8);
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_02009354(temp_r0, 0, (u32) M2C_FIELD(arg0, u32 *, 0x10) >> 1, 8);
    }
}
