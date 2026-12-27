#include "m2c.h"

u32 func_020ee250();                                /* extern */
extern M2C_UNK data_0227e3cc;

u8 func_020eddc4(void) {
    u32 temp_r0;
    u8 var_r4;

    var_r4  = 0xFF;
    temp_r0 = func_020ee250();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_0227e3cc, void **, 0xC), u8 *, 0x17);
    }
    return var_r4;
}
