/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020212e0();                    /* extern */
M2C_UNK func_02022554();                 /* extern */

void func_0213be54(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x128);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_020212e0(var_r0, 1);
    func_02022554(arg0 + 0xA0, 0x496E6974);
}
