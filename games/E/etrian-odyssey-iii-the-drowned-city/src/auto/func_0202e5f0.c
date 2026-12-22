/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e5f0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;

    temp_r1 = *arg0 + arg1;
    *arg0   = temp_r1;
    if (temp_r1 < arg2) {
        if (arg4 == 1) {
            *arg0 = arg3 - 1;
        } else if (arg4 == 2) {
            *arg0 = arg3 - (arg2 - temp_r1);
        } else {
            *arg0 = arg2;
        }
        return 1;
    }
    if (temp_r1 >= arg3) {
        if (arg4 == 1) {
            *arg0 = arg2;
        } else if (arg4 == 2) {
            *arg0 = arg2 + (temp_r1 - arg3);
        } else {
            *arg0 = arg3 - 1;
        }
        return 1;
    }
    return 0;
}
