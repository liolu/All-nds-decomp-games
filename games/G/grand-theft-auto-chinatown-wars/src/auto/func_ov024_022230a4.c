/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov024_022226a4();                      /* extern */
M2C_UNK func_ov024_02222b74();           /* extern */
s32 func_ov024_022230dc();                    /* extern */

void func_ov024_022230a4(void *arg0) {
    s32 var_r4;
    void *temp_r5;

    func_020af454();
    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    if (func_ov024_022230dc(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            func_ov024_02222b74(temp_r5, var_r4);
            func_ov024_022226a4();
            var_r4 += 1;
        } while (var_r4 < func_ov024_022230dc(temp_r5));
    }
}
