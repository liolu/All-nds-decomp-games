/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020460a0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0xAC) < 0x12A) {
        return 1;
    }
    return 0;
}
