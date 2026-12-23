/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039984();                             /* extern */
extern M2C_UNK data_020cbd30;

void func_0204d764(s32 arg0) {
    M2C_FIELD(&data_020cbd30, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_020cbd30, s32 *, 0xC)  = func_02039984(0x1E);
    M2C_FIELD(&data_020cbd30, s32 *, 0x10) = 0x1E;
}
