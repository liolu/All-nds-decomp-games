#include "m2c.h"

s32 func_0207b9d0();                         /* extern */
M2C_UNK func_0207baa0();                     /* extern */
M2C_UNK func_020936b0();                     /* extern */
extern M2C_UNK data_021cdb44;

s32 func_0207bb9c(M2C_UNK arg0) {
    s32 temp_r0;
    u32 var_r7;
    u32 var_r8;

    var_r7 = 0;
loop_1:
    func_0207baa0(arg0);
    var_r8 = 0;
loop_2:
    if (M2C_FIELD(&data_021cdb44, s32 *, 0x50) == 0) {
        return 0;
    }
    func_020936b0(0x64);
    temp_r0 = func_0207b9d0(arg0);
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
