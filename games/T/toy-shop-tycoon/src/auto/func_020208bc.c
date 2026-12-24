/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 _ZN12TiXmlElementC1EPKc();                        /* extern */
M2C_UNK func_020207a8();                 /* extern */
s32 func_02027118();                /* extern */

s32 func_020208bc(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02027118(0x50, 2);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = _ZN12TiXmlElementC1EPKc(temp_r0, M2C_FIELD(arg0, s32 *, 0x20) + 8);
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_020207a8(arg0, var_r4);
    return var_r4;
}
