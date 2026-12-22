/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                          /* extern */
s32 func_02040e54();                /* extern */

s32 func_02040e10(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x740);
    var_r4  = 0;
    temp_r0 = func_0204029c(M2C_FIELD(temp_r1, u8 *, 2), M2C_FIELD(temp_r1, u8 *, 3));
    if ((temp_r0 != 0) && (func_02040e54(arg0, temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x740), s16 *, 6)) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
