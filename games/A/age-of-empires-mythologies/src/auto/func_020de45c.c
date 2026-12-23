/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020de76c();                                /* extern */
extern M2C_UNK data_0215fd20;

u8 func_020de45c(void) {
    u32 temp_r0;
    u8 var_r4;

    var_r4  = 0xFF;
    temp_r0 = func_020de76c();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_0215fd20, void **, 0xC), u8 *, 0x17);
    }
    return var_r4;
}
