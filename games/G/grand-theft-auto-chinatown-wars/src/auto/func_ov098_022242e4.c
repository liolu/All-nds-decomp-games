/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_ov098_02224320();                          /* extern */
M2C_UNK func_ov098_02224344();              /* extern */

void func_ov098_022242e4(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    func_ov098_02224344(arg0 + 0xDFC, var_r4);
    if (func_ov098_02224320() == 0) {
        var_r4 += 1;
        if (var_r4 >= 8) {
            if (func_02016cd0(arg0 + 0xFF4) != 0) {
                func_02016c80(arg0 + 0xFF4);
            }
        } else {
            goto loop_1;
        }
    }
}
