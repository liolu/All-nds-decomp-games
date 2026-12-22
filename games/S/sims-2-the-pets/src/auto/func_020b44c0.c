/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d91f4();                    /* extern */
s32 func_020d94dc();                             /* extern */
M2C_UNK func_020dfb0c();               /* extern */
s32 func_020dfbcc();                        /* extern */

void func_020b44c0(void *arg0) {
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    var_r5 = 0;
    if (func_020d94dc() <= 0) {
        return;
    }
    do {
        if (func_020dfbcc(M2C_FIELD(arg0, s32 *, 0), var_r5) != 0) {
            func_020d91f4(M2C_FIELD(arg0, s32 *, 4), var_r5);
            func_020dfb0c(M2C_FIELD(arg0, s32 *, 0), var_r5, 0);
        }
        var_r5 += 1;
    } while (var_r5 < func_020d94dc(M2C_FIELD(arg0, s32 *, 4)));
}
