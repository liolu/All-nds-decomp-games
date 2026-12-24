/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov085_02223bd4();                          /* extern */
M2C_UNK func_ov085_02223bf8();              /* extern */

s32 func_ov085_02226fa0(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    func_ov085_02223bf8(arg0 + 0x1C, var_r5);
    if (func_ov085_02223bd4() != 0) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 3) {
        return 0;
    }
    goto loop_1;
}
