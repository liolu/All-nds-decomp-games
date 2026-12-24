/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov040_02220fd4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x3F)  = 1;
        M2C_FIELD(arg0, s32 *, 0x40) = 0x28;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x3D) == 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 0xA);
        }
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 0x14);
        }
    }
}
