/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov003_02150884();                      /* extern */

u8 func_ov003_02150fb4(s32 arg0, s32 arg1) {
    u8 temp_r2;
    u8 var_r0;
    u8 var_r3;

    func_ov003_02150884();
    var_r0 = 0;
    if ((u32) (u8) (arg1 + 0xEC) > 2U) {
        return 0U;
    }
    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + var_r3), u8 *, 3);
        if (((u32) (u8) (temp_r2 + 0xEC) <= 2U) && (arg1 != temp_r2)) {
            var_r0 = temp_r2;
        }
        var_r3 += 1;
    } while ((u32) var_r3 < 8U);
    return var_r0;
}
