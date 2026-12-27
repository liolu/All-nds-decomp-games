#include "m2c.h"

M2C_UNK func_0201abec();                     /* extern */
s32 func_ov008_021a7d5c();                   /* extern */
M2C_UNK func_ov008_021a7e2c();               /* extern */
extern M2C_UNK data_ov008_021fb6a0;

s32 func_ov008_021a7f28(M2C_UNK arg0) {
    s32 temp_r0;
    u32 var_r7;
    u32 var_r8;

    var_r7 = 0;
loop_1:
    func_ov008_021a7e2c(arg0);
    var_r8 = 0;
loop_2:
    if (M2C_FIELD(&data_ov008_021fb6a0, s32 *, 0x50) == 0) {
        return 0;
    }
    func_0201abec(0x64);
    temp_r0 = func_ov008_021a7d5c(arg0);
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
