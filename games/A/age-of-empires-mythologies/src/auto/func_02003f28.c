/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();          /* extern */

void func_02003f28(void *arg0) {
    s32 temp_r0;

    func_02004438(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, u32 *, 0x10), 8);
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_02004438(temp_r0, 0, (u32) M2C_FIELD(arg0, u32 *, 0x10) >> 1, 8);
    }
}
