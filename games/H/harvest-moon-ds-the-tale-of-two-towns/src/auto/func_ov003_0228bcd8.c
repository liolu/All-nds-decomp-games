/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_ov003_0228c184();                          /* extern */
extern M2C_UNK data_ov003_022af544;

u8 func_ov003_0228bcd8(void) {
    u32 temp_r0;
    u8 var_r4;

    var_r4  = 0xFF;
    temp_r0 = func_ov003_0228c184();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_ov003_022af544, void **, 0xC), u8 *, 0x17);
    }
    return var_r4;
}
