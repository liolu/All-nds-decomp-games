#include "m2c.h"

s32 func_0201a070();                          /* extern */
s32 func_0201a1fc();                          /* extern */
s32 func_0201a24c();                          /* extern */
s32 func_0201a264();                          /* extern */
s32 func_0201a390();                                /* extern */

s32 func_02019ff0(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_0201a390() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = func_0201a070(arg0);
            break;
        case 1:
            var_r4 = func_0201a1fc(arg0);
            break;
        case 2:
            var_r4 = func_0201a24c(arg0);
            break;
        case 3:
            var_r4 = func_0201a264(arg0);
            break;
    }
    return var_r4;
}
