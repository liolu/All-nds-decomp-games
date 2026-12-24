/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200d0b8();                           /* extern */

void func_02099f7c(s32 arg0) {
    void *temp_r4;

    temp_r4                      = func_0200d0b8();
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(func_0200d0b8(arg0), s32 *, 8) & ~0xF);
}
