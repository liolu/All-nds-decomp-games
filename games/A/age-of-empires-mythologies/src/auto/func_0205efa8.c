/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205efa8(void *arg0) {
    if (((M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg0, s32 *, 0x1C)) &&
         (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg0, s32 *, 0x20))) ||
        (M2C_FIELD(arg0, u8 *, 0x7D) == 1)) {
        return 1;
    }
    return 0;
}
