/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov025_021467a4(s32, M2C_UNK);                /* extern */
s32 func_0209d364(M2C_UNK *);                       /* extern */
extern M2C_UNK data_ov025_021481f0;

void func_ov025_02146538(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0209d364(&data_ov025_021481f0);
    if (var_r0 == 0) {
        var_r0 = func_02074300(0x50);
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov025_021467a4(var_r0, arg0);
}
