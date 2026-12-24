/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_ov070_02226f88();                   /* extern */
s32 func_ov070_02229624();                          /* extern */

s32 func_ov070_0222bca8(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (func_ov070_02229624() == 0) {
        return 0;
    }
    var_r1 = func_020b7be4(arg0 + 0x20) - arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    func_020b7cc0(arg0 + 0x20, var_r1);
    func_ov070_02226f88(arg0);
    return 1;
}
