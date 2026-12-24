/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02048ec4(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0x17) >> 0x1A) != 0x34) {
        return 1;
    }
    return 0;
}
