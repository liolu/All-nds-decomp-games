/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e754();                         /* extern */
M2C_UNK func_0201e77c();                            /* extern */

void func_020bd3f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0201e77c();
        func_0201e754(M2C_FIELD(arg0, s32 *, 4));
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
}
