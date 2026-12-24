/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();                             /* extern */
extern M2C_UNK data_021fcbc4;

void func_02141b40(s32 arg0) {
    M2C_FIELD(&data_021fcbc4, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_021fcbc4, s32 *, 0xC)  = _s32_div_f(0x1E);
    M2C_FIELD(&data_021fcbc4, s32 *, 0x10) = 0x1E;
}
