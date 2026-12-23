/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02110290();                    /* extern */

void func_02034238(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        func_02110290(1 << M2C_FIELD((arg0 + arg1), u8 *, 0x54), arg2);
    }
}
