/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_021ff09c();                    /* extern */
M2C_UNK func_ov000_0220ac64();           /* extern */
s32 func_ov000_0221112c();                    /* extern */

void func_ov000_022110e4(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0) {
        var_r5 = arg0 + 0x28;
        do {
            if ((func_ov000_0221112c(var_r5) != 0) && (arg1 == func_ov000_0221112c(var_r5))) {
                func_ov000_0220ac64(var_r5, func_ov000_021ff09c(var_r5));
            }
            var_r4 += 1;
            var_r5 += 0x70;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x6B8));
    }
}
