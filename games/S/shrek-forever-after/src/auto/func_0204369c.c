/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ed9e4();                    /* extern */

void func_0204369c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        func_020ed9e4(1 << M2C_FIELD((arg0 + arg1), u8 *, 0x54), arg2);
    }
}
