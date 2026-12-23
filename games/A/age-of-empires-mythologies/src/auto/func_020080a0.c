/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007f9c();            /* extern */

void func_020080a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        func_02007f9c(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 1);
    }
}
