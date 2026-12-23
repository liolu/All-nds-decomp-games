/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020df618();                                /* extern */
s32 func_020ebaa0();                                /* extern */

s32 func_0208c7b0(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020ebaa0() != 0) {
        var_r4 = func_020df618();
    }
    if (var_r4 != 0) {
        return 1;
    }
    return 0;
}
