/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020abcb4();                                /* extern */
extern M2C_UNK data_020f2e2c;

void func_020ab060(void) {
    M2C_FIELD(&data_020f2e2c, s32 *, 0x18) = func_020abcb4();
}
