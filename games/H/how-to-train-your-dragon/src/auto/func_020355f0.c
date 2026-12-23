/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cfa38();                    /* extern */

void func_020355f0(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x48) - 1)) {
        func_020cfa38(1 << M2C_FIELD((arg0 + arg1), u8 *, 0x4C), arg2);
    }
}
