/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210cb58();                                /* extern */
extern M2C_UNK data_02164f0c;

void func_0210bf24(void) {
    M2C_FIELD(&data_02164f0c, s32 *, 0x18) = func_0210cb58();
}
