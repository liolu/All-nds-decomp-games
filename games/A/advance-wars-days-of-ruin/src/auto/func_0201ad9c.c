#include "m2c.h"

M2C_UNK func_02006030();                     /* extern */
s32 func_0201abd0();                         /* extern */
M2C_UNK func_0201aca0();                     /* extern */
extern M2C_UNK data_02137290;

s32 func_0201ad9c(M2C_UNK arg0) {
    s32 temp_r0;
    u32 var_r7;
    u32 var_r8;

    var_r7 = 0;
loop_1:
    func_0201aca0(arg0);
    var_r8 = 0;
loop_2:
    if (M2C_FIELD(&data_02137290, s32 *, 0x50) == 0) {
        return 0;
    }
    func_02006030(0x64);
    temp_r0 = func_0201abd0(arg0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    var_r8 += 1;
    if (var_r8 >= 0x14U) {
        var_r7 += 1;
        if (var_r7 >= 8U) {
            return 0;
        }
        goto loop_1;
    }
    goto loop_2;
}
