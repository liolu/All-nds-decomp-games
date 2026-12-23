/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b828();                            /* extern */

void func_0202c01c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_0202b828();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
