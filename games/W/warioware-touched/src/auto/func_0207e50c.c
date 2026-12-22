/* compiler: 1.2/base */
#include "m2c.h"

extern u32 data_0226db20;

s32 func_0207e50c(u32 arg0) {
    s32 var_r0;

    if (arg0 > (u32) data_0226db20) {
        if ((u32) (arg0 - data_0226db20) >= 0x80000000U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((u32) (data_0226db20 - arg0) < 0x80000000U) {
        return 1;
    }
    return 0;
}
