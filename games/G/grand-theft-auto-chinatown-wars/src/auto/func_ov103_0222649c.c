/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_0222649c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    if (M2C_FIELD(arg0, u8 *, 0xAF) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x01000000);
    }
    if (M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x02000000);
    }
    if (M2C_FIELD(arg0, u8 *, 0xAE) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (0x20100000 | M2C_FIELD(arg0, s32 *, 0xB4));
    }
}
