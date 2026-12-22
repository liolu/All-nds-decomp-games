/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204e3ac();                                /* extern */
M2C_UNK func_0204fafc();                    /* extern */
extern M2C_UNK data_021143c0;

s32 func_0204e350(void) {
    s32 temp_r0;
    s32 var_r6;

    var_r6 = 0;
    func_0204fafc(M2C_FIELD(&data_021143c0, s32 *, 0x14), M2C_FIELD(&data_021143c0, s32 *, 0x14) + 1);
    do {
        temp_r0 = func_0204e3ac();
        if (temp_r0 == 1) {
            func_0204fafc(M2C_FIELD(&data_021143c0, s32 *, 0x14), M2C_FIELD(&data_021143c0, s32 *, 0x14) + 1);
        }
    } while (temp_r0 == 1);
    if (temp_r0 == -1) {
        var_r6                                 = 1;
        M2C_FIELD(&data_021143c0, s32 *, 0x1C) = 0;
    }
    return var_r6;
}
