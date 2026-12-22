/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s8 data_020b8a84;
extern s32 data_020cf348;

s16 func_020768d0(void) {
    s16 var_r0;

    if (data_020cf348 == 0) {
        return 0;
    }
    if (data_020b8a84 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
