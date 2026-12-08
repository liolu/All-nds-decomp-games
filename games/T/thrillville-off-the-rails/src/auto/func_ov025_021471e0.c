/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov025_02147448(s32, M2C_UNK);                /* extern */
s32 func_0209d364(M2C_UNK *);                       /* extern */
extern M2C_UNK data_ov025_02148334;

void func_ov025_021471e0(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0209d364(&data_ov025_02148334);
    if (var_r0 == 0) {
        var_r0 = func_02074300(0x34);
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov025_02147448(var_r0, arg0);
}
