/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209c15c();                        /* extern */

s32 func_0209e1b0(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0209c15c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 8));
    temp_r4 = func_0209c15c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg1, s32 *, 0));
    return temp_r5 + (temp_r4 + func_0209c15c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)));
}
