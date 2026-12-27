/* compiler: 1.2/base */
#include "m2c.h"

extern u8 data_021c2380;

s32 func_020142f0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xC) & 2) && (data_021c2380 & 0xC)) {
        return 1;
    }
    return 0;
}
