/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02024044();                            /* extern */

void func_0202479c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_02024044();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
