/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b9cc();                    /* extern */

void func_02039358(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        func_0216b9cc(1 << M2C_FIELD((arg0 + arg1), u8 *, 0x54), arg2);
    }
}
