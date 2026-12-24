/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020eb704(void *arg0, s32 arg1) {
    s32 var_r0;
    var_r0 = 0;
    if (((u16) (1 << arg1)) & (*((u16 *) (((s8 *) arg0) + 4)))) {
        var_r0 = 1;
    }
    return var_r0;
}
