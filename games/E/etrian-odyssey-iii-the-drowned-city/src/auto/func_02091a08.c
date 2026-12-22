/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e5f0(); /* extern */
extern M2C_UNK data_020e2070;

s32 func_02091a08(void *arg0) {
    s32 sp4;
    s32 var_r4;

    var_r4 = 0;
    sp4    = M2C_FIELD(arg0, s32 *, 0x8C);
    if (func_0202e5f0(&sp4, 0, 0, *((M2C_UNK *) ((s8 *) &data_020e2070 + (M2C_FIELD(arg0, s32 *, 0) * 4))), 0) == 0) {
        var_r4 = 1;
    }
    return var_r4;
}
