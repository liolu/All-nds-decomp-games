/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053d5c();                 /* extern */

void func_0205d700(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_02053d5c(M2C_FIELD(arg0, s32 *, 0x8C) + 0x10, arg0);
    }
    M2C_FIELD(arg0, u8 *, 0x3C) = (u8) (1 | M2C_FIELD(arg0, u8 *, 0x3C));
}
