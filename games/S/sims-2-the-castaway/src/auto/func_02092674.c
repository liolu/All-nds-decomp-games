/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

s32 func_0208fccc();                                /* extern */

s32 func_02092674(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (func_0208fccc() != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
