#include "m2c.h"

M2C_UNK func_02009a34();    /* extern */
u32 func_02044a60();                                /* extern */
extern M2C_UNK data_0210e610;

s32 func_02044604(M2C_UNK arg0) {
    s32 var_r4;
    u32 temp_r0;
    u8 temp_r0_2;

    var_r4  = 0;
    temp_r0 = func_02044a60();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_0210e610, void **, 0xC), u8 *, 0x17);
        if ((temp_r0_2 != 4) && (temp_r0_2 != 8)) {

        } else {
            func_02009a34(M2C_FIELD(&data_0210e610, void **, 0xC) + 0x18, arg0, 0xA);
            var_r4 = 1;
        }
    }
    return var_r4;
}
