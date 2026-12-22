/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ed24c;
extern M2C_UNK data_02136bac;

void func_020d34fc(void) {
    M2C_FIELD(&data_02136bac, s32 *, 0x10) = func_0202e130(&data_020ed24c);
}
