/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044778();
s32 func_020446e0(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x95) == 0) && (arg1 != 2)) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x96) != 0) {
        return 0;
    }
    if (func_02044778((s32) arg0) == 0) {
        return 1;
    }
    return 0;
}
