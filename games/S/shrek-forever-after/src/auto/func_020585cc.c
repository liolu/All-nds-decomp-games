/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02058608();           /* extern */
M2C_UNK func_02058660();                            /* extern */
M2C_UNK func_ov000_0214f70c();                      /* extern */

void func_020585cc(void *arg0) {
    M2C_UNK sp0;
    s32 *var_r0;
    s32 var_r0_2;

    func_02058660();
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0 = arg0 + 8;
    } else {
        var_r0 = NULL;
    }
    if (var_r0 == NULL) {
        func_02058608(&sp0, arg0 + 4);
        return;
    }
    var_r0_2 = *var_r0;
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    if (var_r0_2 != 0) {
        func_ov000_0214f70c();
    }
}
