/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205b694(void *arg0, void *arg1) {
    if ((arg1 != NULL) &&
        ((u32) (M2C_FIELD(arg1, s32 *, 0x78) + M2C_FIELD(arg1, s32 *, 0x80)) > (u32) M2C_FIELD(arg0, u32 *, 0x80))) {
        return 1;
    }
    return 0;
}
