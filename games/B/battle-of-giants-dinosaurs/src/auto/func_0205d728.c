/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053d74();                 /* extern */

void func_0205d728(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02053d74(M2C_FIELD(arg0, s32 *, 0x8C) + 0x10, arg0);
    }
    M2C_FIELD(arg0, u8 *, 0x3C) = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) & ~1);
}
