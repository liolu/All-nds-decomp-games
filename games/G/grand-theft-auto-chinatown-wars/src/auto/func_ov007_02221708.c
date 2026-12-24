/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

void func_ov007_02221708(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x44)  = (s32) data_027e02d0;
        M2C_FIELD(arg0, s32 *, 0x42C) = (s32) (data_027e02d0 + M2C_FIELD(arg0, s32 *, 0x2FA4));
        M2C_FIELD(arg0, s32 *, 0x6C)  = 3;
    }
}
