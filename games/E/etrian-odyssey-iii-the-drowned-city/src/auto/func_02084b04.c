/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02084b04(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s8 temp_ip;

    if ((M2C_FIELD(arg2, s8 *, 0) == -1) && (arg3 == (arg0 + 1)) && (arg4 == arg1) && (arg5 == 3)) {
        return 1;
    }
    if ((M2C_FIELD(arg2, s8 *, 1) == -1) && (arg3 == (arg0 - 1)) && (arg4 == arg1) && (arg5 == 2)) {
        return 1;
    }
    temp_ip = M2C_FIELD(arg2, s8 *, 2);
    if ((temp_ip == -1) && (arg3 == arg0) && (arg4 == (arg1 + 1)) && (arg5 == 0)) {
        return 1;
    }
    if ((temp_ip == -1) && (arg3 == arg0) && (arg4 == (arg1 - 1)) && (arg5 == 1)) {
        return 1;
    }
    return 0;
}
