/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

s32 func_020a2874(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c3f0c), u8 *, 0x5DF1) << 0x1A) >> 0x1A) ==
        0x3F) {
        return 1;
    }
    return 0;
}
