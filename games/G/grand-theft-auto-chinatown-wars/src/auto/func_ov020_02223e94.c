/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov020_022226c4();                   /* extern */
s32 func_ov020_022227a0();                       /* extern */

void func_ov020_02223e94(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_020af454();
    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        if (func_ov020_022227a0(var_r5) != 0) {
            func_ov020_022226c4(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC0;
    } while (var_r4 < 3);
}
