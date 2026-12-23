/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011608();                    /* extern */

void func_0214b3b0(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    if ((M2C_FIELD(arg0, s32 *, 8) == *arg1) && (*arg2 == M2C_FIELD(arg0, s32 *, 0xC))) {
        func_02011608(M2C_FIELD(arg0, s32 *, 0), arg3);
    }
}
