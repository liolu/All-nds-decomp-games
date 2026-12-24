/* compiler: 1.2/sp4 */
#include "m2c.h"

u16 func_020185bc(s32 arg0) {
    u16 var_r3;
    int new_var;
    for (var_r3 = 0; var_r3 < 0x10U; var_r3 += 1) {
        new_var = var_r3;
        if (arg0 & (1 << new_var)) {
            return new_var;
        }
    }

    return 0U;
}
