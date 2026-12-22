/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */
s32 func_02077054();                                /* extern */

s16 func_02077440(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_02036060(M2C_FIELD((func_02077054() + (arg0 * 4)), s32 *, 4));
    switch (arg1) {                                 /* irregular */
        case 0:
            if (arg2 == 0) {
                var_r4 = M2C_FIELD(temp_r0, s16 *, 0x1C);
            } else {
                var_r4 = M2C_FIELD(temp_r0, s16 *, 0x20);
            }
            break;
        case 1:
            if (arg2 == 0) {
                var_r4 = M2C_FIELD(temp_r0, s16 *, 0x1E);
            } else {
                var_r4 = M2C_FIELD(temp_r0, s16 *, 0x22);
            }
            break;
    }
    return var_r4;
}
