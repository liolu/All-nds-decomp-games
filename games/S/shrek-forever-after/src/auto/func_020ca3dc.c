/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ca3dc(void **arg0) {
    if (((u32) (M2C_FIELD(*arg0, u8 *, 0x20) << 0x1E) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
