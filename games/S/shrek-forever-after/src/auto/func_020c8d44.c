/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020c7bf0(); /* extern */
s32 func_020dbb10();  /* extern */
extern M2C_UNK data_0210b964;
extern M2C_UNK data_0211ab10;

void func_020c8d44(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;
    s32 var_r0;

    func_020c7bf0(&sp0, arg1, arg2, 0);
    var_r0 = sp0;
    if (var_r0 != 0) {
        var_r0 = func_020dbb10(var_r0, &data_0210b964, &data_0211ab10, -1);
    }
    *arg0 = var_r0;
}
