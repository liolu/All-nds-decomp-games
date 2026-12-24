/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov094_02222874();              /* extern */
s32 func_ov094_02223918();                  /* extern */

void func_ov094_0222406c(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov094_02222874(func_ov094_02223918(arg0 + 0x3BC, var_r4), arg1);
        var_r4 += 1;
    } while (var_r4 < 5);
}
