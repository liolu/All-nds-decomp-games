/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dc4d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0x62C449A7) {
        return 1;
    }
    return 0;
}
