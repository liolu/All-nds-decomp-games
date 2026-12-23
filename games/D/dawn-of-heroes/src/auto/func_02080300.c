/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020801d8();                             /* extern */
M2C_UNK func_02080260();                         /* extern */
M2C_UNK func_02093e1c();                         /* extern */
extern M2C_UNK data_020c5960;

s32 func_02080300(s32 arg0) {
    u32 sp0;
    s32 var_r0;
    u32 temp_r0;
    u32 var_r4;

    sp0 = 0;
loop_1:
    func_02080260(arg0);
    var_r4 = 0;
loop_2:
    if (M2C_FIELD(&data_020c5960, s32 *, 0x50) == 0) {
        return 0;
    }
    func_02093e1c(0x64);
    var_r0 = func_020801d8(arg0);
    if (var_r0 == 0) {
        var_r4 += 1;
        if (var_r4 >= 0x14U) {
            temp_r0 = sp0 + 1;
            sp0     = temp_r0;
            if (temp_r0 >= 8U) {
                var_r0 = 0;
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return var_r0;
            }
            goto loop_1;
        }
        goto loop_2;
    }
    return var_r0;
}
