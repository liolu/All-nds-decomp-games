#include "m2c.h"

s32 func_0202fa9c();                                /* extern */
s32 func_0202faa4();                          /* extern */
s32 func_0202fac0();                          /* extern */

s32 func_0202fc70(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, u16 *arg4, u16 *arg5) {
    *arg1 = func_0202fa9c();
    *arg2 = func_0202faa4(arg0);
    *arg3 = func_0202fac0(arg0);
    *arg4 = M2C_FIELD(arg0, u16 *, 0x14);
    *arg5 = M2C_FIELD(arg0, u16 *, 0x16);
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
