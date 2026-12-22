/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203918c();     /* extern */
M2C_UNK func_02039d50();                 /* extern */

s32 func_02039a14(s32 arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    void *temp_r3;

    temp_r0 = func_0203918c(M2C_FIELD(arg1, s32 *, 4), arg2, arg1 + 0x4C + (arg0 * 4), M2C_FIELD(arg1, s32 *, 0xF4), arg3);
    temp_r3 = arg1 + (arg0 * 4);
    M2C_FIELD(temp_r3, s32 *, 0xC)  = temp_r0;
    M2C_FIELD(temp_r3, s32 *, 0x8C) = 0;
    func_02039d50(arg1, temp_r0);
    return temp_r0;
}
