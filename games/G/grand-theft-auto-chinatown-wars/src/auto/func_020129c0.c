/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020129c0(void *arg0, s32 arg1) {
    if (((arg1 == 0x14A) || (arg1 == 0x303)) && (M2C_FIELD(arg0, u8 *, 0x2C65) == 0)) {
        return 1;
    }
    return 0;
}
