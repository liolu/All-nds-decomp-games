/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db3a8();
s32 func_020db394(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 9) == 2) {
        return 0;
    }
    return func_020db3a8((s32) arg0);
}
