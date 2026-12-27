/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

s32 func_020a2c58(void *arg0) {
    if ((u32) ((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c3f0c), s32 *, 0x5DE0) << 0x18) >>
               0x1B) >= 7U) {
        return 0;
    }
    return 2;
}
