#include "m2c.h"

M2C_UNK func_020c4120();    /* extern */
u32 func_020ee250();                                /* extern */
extern M2C_UNK data_0227e3cc;

s32 func_020eddf4(M2C_UNK arg0) {
    s32 var_r4;
    u32 temp_r0;
    u8 temp_r0_2;

    var_r4  = 0;
    temp_r0 = func_020ee250();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_0227e3cc, void **, 0xC), u8 *, 0x17);
        if ((temp_r0_2 != 4) && (temp_r0_2 != 8)) {

        } else {
            func_020c4120(M2C_FIELD(&data_0227e3cc, void **, 0xC) + 0x18, arg0, 0xA);
            var_r4 = 1;
        }
    }
    return var_r4;
}
