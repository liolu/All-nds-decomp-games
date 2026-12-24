/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov069_02222e78();              /* extern */
s32 func_ov069_022230fc();                          /* extern */
M2C_UNK func_ov069_02223104();                      /* extern */

void func_ov069_022230d0(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov069_02222e78(temp_r4, var_r5);
        if (func_ov069_022230fc() != 0) {
            func_ov069_02222e78(temp_r4, var_r5);
            func_ov069_02223104();
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
