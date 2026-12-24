/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov018_02220f94();           /* extern */
s32 func_ov018_02225014();                    /* extern */
M2C_UNK func_ov018_02225c08();                      /* extern */

void func_ov018_02225bd0(void *arg0) {
    s32 var_r4;
    void *temp_r5;

    func_020af454();
    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0xB70) = 0;
    if (func_ov018_02225014(arg0 + 0x20) > 0) {
        temp_r5 = arg0 + 0x20;
        do {
            func_ov018_02220f94(temp_r5, var_r4);
            func_ov018_02225c08();
            var_r4 += 1;
        } while (var_r4 < func_ov018_02225014(temp_r5));
    }
}
