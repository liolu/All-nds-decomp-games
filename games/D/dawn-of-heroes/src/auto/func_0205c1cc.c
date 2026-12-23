/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0205c4bc();                                /* extern */
M2C_UNK func_02092e1c();            /* extern */
extern M2C_UNK data_020c422c;

s32 func_0205c1cc(s32 arg0) {
    s32 var_r4;
    u32 temp_r0;
    u8 temp_r1;

    var_r4  = 0;
    temp_r0 = func_0205c4bc();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U) &&
        ((temp_r1 = M2C_FIELD(M2C_FIELD(&data_020c422c, void **, 0xC), u8 *, 0x17), (temp_r1 == 4)) || (temp_r1 == 8))) {
        func_02092e1c(M2C_FIELD(&data_020c422c, void **, 0xC) + 0x18, arg0, 0xA);
        var_r4 = 1;
    }
    return var_r4;
}
