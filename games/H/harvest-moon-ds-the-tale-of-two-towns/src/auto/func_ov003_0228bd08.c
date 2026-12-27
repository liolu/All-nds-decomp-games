/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025e3c();    /* extern */
u32 func_ov003_0228c184();                          /* extern */
extern M2C_UNK data_ov003_022af544;

s32 func_ov003_0228bd08(M2C_UNK arg0) {
    s32 var_r4;
    u32 temp_r0;
    u8 temp_r0_2;

    var_r4  = 0;
    temp_r0 = func_ov003_0228c184();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_ov003_022af544, void **, 0xC), u8 *, 0x17);
        if ((temp_r0_2 != 4) && (temp_r0_2 != 8)) {

        } else {
            func_02025e3c(M2C_FIELD(&data_ov003_022af544, void **, 0xC) + 0x18, arg0, 0xA);
            var_r4 = 1;
        }
    }
    return var_r4;
}
