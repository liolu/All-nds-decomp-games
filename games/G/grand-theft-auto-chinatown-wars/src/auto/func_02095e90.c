/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020915d8();
s32 func_020915e4();
void func_02095e90(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    if (arg3 != NULL) {
        M2C_FIELD(arg3, u16 *, 6) = (u16) M2C_FIELD(arg2, u16 *, 6);
    } else {
        *(s16 *) ((s8 *) arg0 + (arg1 * 2)) = (s16) func_020915e4(arg4, func_020915d8(arg4, (s32) M2C_FIELD(arg2, u16 *, 6)));
    }
    M2C_FIELD(arg2, u16 *, 6) = 0U;
}
