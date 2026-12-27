/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a7b08();                         /* extern */

void func_02045c70(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1 + 0x3D;
    if (var_r0 == 0x4A) {
        var_r0 = 0x9F;
    } else if (var_r0 > 0x4A) {
        var_r0 -= 1;
    }
    func_020a7b08(var_r0);
}
