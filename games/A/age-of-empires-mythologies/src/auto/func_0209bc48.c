/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d040();                         /* extern */

void func_0209bc48(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_0209d040(var_r0);
}
