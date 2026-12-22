/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02019688();                                /* extern */
s32 func_02019d10();                                /* extern */
M2C_UNK func_0201a0dc();                /* extern */
s32 func_0201c3e8();                                /* extern */
M2C_UNK func_020b0300();                            /* extern */
s32 func_020b0764();                        /* extern */
void *func_020b4cf0();                              /* extern */
s32 func_020b63d8();                         /* extern */
s32 func_020b65a0();                         /* extern */

s32 func_020b652c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r7;
    void *temp_r6;

    temp_r6 = func_020b4cf0();
    var_r7  = 0;
    temp_r5 = func_020b63d8(arg0);
    func_020b0300();
    func_0201a0dc(0x3E800000, func_02019688());
    temp_r4 = func_02019d10();
    if ((func_020b65a0(arg0) == 1) && (func_020b0764(temp_r5, M2C_FIELD(temp_r6, s32 *, 0x3B0)) == 2) &&
        (func_0201c3e8() >= temp_r4)) {
        var_r7 = 1;
    }
    return var_r7;
}
