/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_022cacf0;

s32 func_02046c94(u32 arg0) {
    s32 var_r2;

    if (arg0 >= 0x1CU) {
        return 0;
    }
    var_r2 = 1;
    if (!(data_022cacf0 & (1 << arg0))) {
        var_r2 = 0;
    }
    return var_r2;
}
