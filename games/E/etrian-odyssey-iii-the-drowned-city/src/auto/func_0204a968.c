/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
void *func_0204a6e8();                              /* extern */

s32 func_0204a968(void) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_0204a6e8();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x1E10) & 8)) {
        func_0202b6e4(M2C_FIELD(temp_r0, s32 *, 0x3A04));
        M2C_FIELD(temp_r0, s32 *, 0x1E10) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1E10) & ~8);
        M2C_FIELD(temp_r0, s32 *, 0x3A04) = 0;
        var_r4                            = 1;
    }
    return var_r4;
}
