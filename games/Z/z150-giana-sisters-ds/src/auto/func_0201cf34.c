/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201daa0();                                /* extern */
extern M2C_UNK data_02064d0c;

void func_0201cf34(void) {
    M2C_FIELD(&data_02064d0c, s32 *, 0x18) = func_0201daa0();
}
