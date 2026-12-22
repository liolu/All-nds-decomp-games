/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02041ae8(); /* extern */

void func_0204155c(void *arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(arg2, s32 *, 4) = temp_r0;
        func_02041ae8(M2C_FIELD(arg0, s32 *, 0), arg1, M2C_FIELD(arg0, s32 *, 4), arg2 + 8, arg2 + 0x14);
    }
}
