/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02050c18();                                /* extern */
M2C_UNK func_02051eb8();                    /* extern */

void func_0205224c(s32 arg0) {
    s32 var_r1;

    if (func_02050c18() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02051eb8(arg0, var_r1);
}
