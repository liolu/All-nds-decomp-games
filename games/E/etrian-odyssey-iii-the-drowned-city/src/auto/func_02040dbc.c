/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */
s32 func_0204a7a0();                 /* extern */

s32 func_02040dbc(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_0204a6e8() != 0) && (arg0 != NULL)) {
        if (M2C_FIELD(arg0, s32 *, 8) & 1) {
            if (!(M2C_FIELD(arg0, u16 *, 0x6E0) & 1)) {
                var_r4 = 1;
            }
            if (func_0204a7a0(arg0, 0x02000000) != 0) {
                var_r4 = 0;
            }
        }
    }
    return var_r4;
}
