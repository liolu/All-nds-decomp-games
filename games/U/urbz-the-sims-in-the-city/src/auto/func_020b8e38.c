/* compiler: 1.2/b56 */
#include "m2c.h"

extern u32 data_0214b2ac;

s32 func_020b8e38(u32 arg0) {
    s32 var_r0;

    if (arg0 > (u32) data_0214b2ac) {
        if ((u32) (arg0 - data_0214b2ac) >= 0x80000000U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((u32) (data_0214b2ac - arg0) < 0x80000000U) {
        return 1;
    }
    return 0;
}
