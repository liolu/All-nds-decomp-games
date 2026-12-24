/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021115a8();                                /* extern */
s32 func_0211f72c();         /* extern */

s32 func_0211da64(void *arg0, s32 arg1, s32 arg2) {
    if (func_0211f72c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), arg1, arg2) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = func_021115a8();
    return 1;
}
