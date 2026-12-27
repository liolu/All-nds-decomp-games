#include "m2c.h"

M2C_UNK func_0202bc20();                /* extern */
M2C_UNK func_ov002_0219deb0();          /* extern */
M2C_UNK func_ov002_021a0d54();          /* extern */

s32 func_ov002_021a1bb0(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;
    u8 temp_r0;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    var_r5 = 0;
    do {
        func_ov002_0219deb0(var_r4, arg1);
        var_r5 += 1;
        var_r4 += 0x40;
    } while (var_r5 < 7);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x26);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x26) = (u8) (temp_r0 - 1);
        func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_ov002_021a0d54(M2C_FIELD(arg0, s32 *, 0x10), arg1);
    return 1;
}
