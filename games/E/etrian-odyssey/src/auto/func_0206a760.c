#include "m2c.h"

M2C_UNK func_0200771c(s32, s32, s32);               /* extern */
void *func_0206648c();                              /* extern */

s32 func_0206a760(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r2;
    void *temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 > 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    temp_r0 = func_0206648c();
    temp_r2 = M2C_FIELD(temp_r0, u32 *, 0x2674);
    if (temp_r2 >= (u32) M2C_FIELD(temp_r0, u32 *, 0x2678)) {
        return 0;
    }
    func_0200771c((temp_r2 * 0x4C) + (s32) (temp_r0 + 0x70), arg0, arg1 * 0x4C);
    return 1;
}
