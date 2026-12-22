/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b6384(); /* extern */
M2C_UNK func_ov017_021f57ac();                      /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c27f8;

s32 func_0204a61c(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c27f8, -1);
    }
    if (var_r0 == 0) {
        return 1;
    }
    func_ov017_021f57ac();
    return 0;
}
