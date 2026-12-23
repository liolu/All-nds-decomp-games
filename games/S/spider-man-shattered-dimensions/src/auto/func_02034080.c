/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033f54();                            /* extern */

void func_02034080(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_02033f54();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
