/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02097b64();                             /* extern */
extern M2C_UNK data_020daec4;

void func_02092c40(s32 arg0) {
    M2C_FIELD(&data_020daec4, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_020daec4, s32 *, 0xC)  = func_02097b64(0x1E);
    M2C_FIELD(&data_020daec4, s32 *, 0x10) = 0x1E;
}
