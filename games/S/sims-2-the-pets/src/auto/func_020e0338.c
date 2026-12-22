/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e3d54();                                /* extern */
extern s32 data_0214c2e0;

s32 func_020e0338(void) {
    s32 var_r4;

    var_r4 = 1;
    if ((data_0214c2e0 != 0) && (func_020e3d54() == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
