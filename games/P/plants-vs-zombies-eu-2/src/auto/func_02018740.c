/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff94b8();                         /* extern */
extern M2C_UNK data_02101da8;

void func_02018740(s32 arg0) {
    M2C_FIELD(&data_02101da8, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_02101da8, s32 *, 0xC)  = func_01ff94b8(0x1E);
    M2C_FIELD(&data_02101da8, s32 *, 0x10) = 0x1E;
}
