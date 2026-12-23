/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0205c4bc();                                /* extern */
extern M2C_UNK data_020c422c;

u8 func_0205c1ac(void) {
    u32 temp_r0;
    u8 var_r4;

    var_r4  = 0xFF;
    temp_r0 = func_0205c4bc();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_020c422c, void **, 0xC), u8 *, 0x17);
    }
    return var_r4;
}
