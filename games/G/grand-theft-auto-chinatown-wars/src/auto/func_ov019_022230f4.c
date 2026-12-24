/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2918();                             /* extern */
M2C_UNK func_020a2924();                    /* extern */

void func_ov019_022230f4(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020a2918(arg0 + 0x24) - 5;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    func_020a2924(arg0 + 0x24, var_r1);
}
