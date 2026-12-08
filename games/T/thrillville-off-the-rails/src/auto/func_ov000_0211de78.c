/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov000_0211e01c(s32, M2C_UNK);                /* extern */
s32 func_0209d364(M2C_UNK *);                       /* extern */
extern M2C_UNK data_ov000_021310a4;

void func_ov000_0211de78(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0209d364(&data_ov000_021310a4);
    if (var_r0 == 0) {
        var_r0 = func_02074300(0xBC);
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov000_0211e01c(var_r0, arg0);
}
