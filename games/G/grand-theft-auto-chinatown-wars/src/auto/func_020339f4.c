/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020339f4(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1F0) << 0xE) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
