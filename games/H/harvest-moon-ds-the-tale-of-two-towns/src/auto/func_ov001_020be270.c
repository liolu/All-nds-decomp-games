/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020f7d8c();                   /* extern */
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020be270(void) {
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = (s32) (func_ov001_020f7d8c(2) + 0x4C2);
}
