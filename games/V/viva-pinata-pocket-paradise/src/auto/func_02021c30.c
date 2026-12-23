/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e00c0;

u32 func_02021c30(void *arg0) {
    if ((data_027e00c0 == 0x17) && (((s32) (M2C_FIELD(arg0, s32 *, 0) << 0x16) >> 0x16) == 0xF3)) {
        return 1U;
    }
    return (u32) (M2C_FIELD(arg0, u8 *, 0x75) << 0x18) >> 0x1F;
}
