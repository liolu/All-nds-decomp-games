/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
s32 func_ov070_02226ba8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        return 0;
    }
    return func_020aa570((s32) arg0);
}
