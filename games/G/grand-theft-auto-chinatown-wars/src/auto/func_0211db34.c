/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211f190();
s32 func_0211db34(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
        return 1;
    }
    if (((u32) (arg1 - M2C_FIELD(arg0, s32 *, 0x94)) > 0x64U) && (func_0211f190((s32) arg0) == 0)) {
        return 0;
    }
    return 1;
}
