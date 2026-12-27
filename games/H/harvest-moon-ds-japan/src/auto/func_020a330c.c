/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

s32 func_020a330c(void *arg0) {
    if (((u32) (M2C_FIELD((data_021c3f0c + ((M2C_FIELD(arg0, s32 *, 4) - 0xA7) * 4)), s32 *, 0x5D78) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
