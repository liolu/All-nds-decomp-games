/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov000_02127438(s32, M2C_UNK);                /* extern */
s32 func_0209d364(M2C_UNK *);                       /* extern */
extern M2C_UNK data_ov000_021319ac;

void func_ov000_021271f8(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0209d364(&data_ov000_021319ac);
    if (var_r0 == 0) {
        var_r0 = func_02074300(0x11C);
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov000_02127438(var_r0, arg0);
}
