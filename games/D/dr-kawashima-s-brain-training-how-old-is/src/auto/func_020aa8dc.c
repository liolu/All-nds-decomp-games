/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020aa8dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r2;
    var_r2 = 0;
    for (; var_r2 < 2; var_r2 += 1) {
        ((s8 *) arg3)[(unsigned long long) var_r2] = var_r2;
        ((s32 *) arg4)[var_r2]                     = 0;
    }
}
