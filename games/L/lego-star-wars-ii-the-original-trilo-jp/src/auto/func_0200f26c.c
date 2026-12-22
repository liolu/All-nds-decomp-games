/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200f4e8();                 /* extern */
M2C_UNK func_02016ad8(); /* extern */
M2C_UNK func_0209f09c();                      /* extern */
extern M2C_UNK data_020fd468;
extern s32 data_02101f94;

void *func_0200f26c(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r3;

    func_02016ad8(arg0, arg1, arg3, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd468;
    func_0209f09c(arg0 + 0xD8);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s16 *, 0x1AE) = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x1B0)  = 0x32;
    M2C_FIELD(arg0, s8 *, 0x1B1)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1B2)  = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x1B3)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1B6)  = 3;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 8)     = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x100001);
    if (arg2 != 0x276) {
        func_0200f4e8(arg0, arg2);
    }
    temp_r3                       = data_02101f94;
    data_02101f94                 = temp_r3 + 1;
    M2C_FIELD(arg0, s32 *, 0x1B8) = temp_r3;
    return arg0;
}
