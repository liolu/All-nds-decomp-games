/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */

s32 func_0201e23c(void *arg0, M2C_UNK arg1) {
    s32 (*temp_r1)(M2C_UNK);
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32(**)(M2C_UNK), 4) == NULL) {
        func_0201856c(0x176A);
    }
    temp_r1 = M2C_FIELD(arg0, s32(**)(M2C_UNK), 4);
    if (temp_r1 != NULL) {
        var_r4 = temp_r1(arg1);
    }
    if (var_r4 == 0) {
        func_0201856c(0x176D);
    }
    if (var_r4 & 0x1F) {
        func_0201856c(0x176E);
    }
    return var_r4;
}
