/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov083_022270a0();              /* extern */
s32 func_ov083_022282a4();                          /* extern */

s32 func_ov083_0222827c(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    func_ov083_022270a0(arg0 + 0x1C, var_r5);
    if (func_ov083_022282a4() == 0) {
        return 0;
    }
    var_r5 += 1;
    if (var_r5 >= 7) {
        return 1;
    }
    goto loop_1;
}
