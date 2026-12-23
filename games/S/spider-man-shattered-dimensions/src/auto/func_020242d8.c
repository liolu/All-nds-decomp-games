/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02009520();                        /* extern */
extern M2C_UNK data_0215e138;

void func_020242d8(void) {
    M2C_FIELD(&data_0215e138, s32 *, 0x18) = func_02009520(0x9C4, 0);
}
