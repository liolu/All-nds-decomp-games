/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0208625c();                        /* extern */

void func_02021660(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = arg3 + arg4;
    M2C_FIELD(arg0, s32 *, 0) =
        func_0208625c((M2C_FIELD(arg1, s32 *, 0) * arg3) + (M2C_FIELD(arg2, s32 *, 0) * arg4), temp_r4);
    M2C_FIELD(arg0, s32 *, 4) =
        func_0208625c((M2C_FIELD(arg1, s32 *, 4) * arg3) + (M2C_FIELD(arg2, s32 *, 4) * arg4), temp_r4);
}
