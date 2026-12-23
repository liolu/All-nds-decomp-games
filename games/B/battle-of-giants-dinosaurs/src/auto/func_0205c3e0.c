/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205c3e0(s32 arg0, u16 *arg1, void *arg2) {
    if ((u32) *arg1 < (u32) M2C_FIELD(arg2, u16 *, 0x10)) {
        return 1;
    }
    return 0;
}
