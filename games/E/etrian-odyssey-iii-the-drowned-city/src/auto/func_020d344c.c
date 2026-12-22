/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ed210;
extern M2C_UNK data_02136bac;

void func_020d344c(void) {
    M2C_FIELD(&data_02136bac, s32 *, 0x1C) = func_0202e130(&data_020ed210);
}
