/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020137ac();                                /* extern */
M2C_UNK func_02025e3c();           /* extern */
M2C_UNK func_ov001_02131bf0();                      /* extern */
extern s32 data_0205df10;

s32 func_020138e4(M2C_UNK arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = arg1;
    func_ov001_02131bf0();
    if ((u32) (func_020137ac() + 0x20) >= 0x1D80U) {
        func_ov001_02131bf0();
        var_r4 = 0x1D80 - func_020137ac();
    }
    func_ov001_02131bf0();
    func_02025e3c(arg0, data_0205df10 + func_020137ac(), var_r4);
    var_r0 = 1;
    if (var_r4 == arg1) {
        var_r0 = 0;
    }
    return var_r0;
}
