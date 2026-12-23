/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02006fa4(s32 arg0, s32 *arg1, void *arg2) {
    if ((s32) *arg1 < (s32) M2C_FIELD(arg2, s32 *, 0x10)) {
        return 1;
    }
    return 0;
}
