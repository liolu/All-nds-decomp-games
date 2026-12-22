/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b6384(); /* extern */
M2C_UNK func_ov018_021ebdfc();                      /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c27c8;

s32 func_0204bb98(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c27c8, -1);
    }
    if (var_r0 != 0) {
        func_ov018_021ebdfc();
    }
    return 0;
}
