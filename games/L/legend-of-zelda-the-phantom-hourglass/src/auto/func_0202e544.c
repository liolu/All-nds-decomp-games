#include "m2c.h"

s32 func_0202e310();                     /* extern */

s32 func_0202e544(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, u16 *, 0) == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r1 < 0) {
            var_r2 = func_0202e310(arg0, M2C_FIELD(arg0, s32 *, 0xC));
        } else if (temp_r1 > 0) {
            var_r2 = func_0202e310(arg0, M2C_FIELD(arg0, s32 *, 0x10));
        }
    }
    return var_r2;
}
