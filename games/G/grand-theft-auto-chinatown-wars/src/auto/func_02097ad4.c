/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02097ad4(void *arg0, u8 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x140) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x140) = arg1;
        if (arg1 != 0) {
            var_r2 = 3;
        } else {
            var_r2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x160) = (s32) ((arg1 << 0x10) | (0x3E008000 | (var_r2 << 6)));
    }
}
