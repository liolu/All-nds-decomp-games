/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129808();                             /* extern */
extern M2C_UNK data_02170484;

void func_021202e8(s32 arg0) {
    M2C_FIELD(&data_02170484, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_02170484, s32 *, 0xC)  = func_02129808(0x1E);
    M2C_FIELD(&data_02170484, s32 *, 0x10) = 0x1E;
}
