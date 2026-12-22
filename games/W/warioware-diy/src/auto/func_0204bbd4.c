/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204ce94();    /* extern */
s32 func_020b6384(); /* extern */
M2C_UNK func_ov006_021e023c();         /* extern */
extern M2C_UNK data_020b83b8;
extern M2C_UNK data_020b83bc;
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c27b0;
extern M2C_UNK data_021cc99c;

s32 func_0204bbd4(void *arg0) {
    s32 sp0;
    s32 var_r0;

    sp0 = 0;
    func_0204ce94(arg0, &sp0, &data_021cc99c);
    var_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c27b0, -1);
    }
    if (var_r0 != 0) {
        if ((sp0 >= 0) && (sp0 < 2)) {
            func_ov006_021e023c(var_r0, *((M2C_UNK *) ((s8 *) &data_020b83b8 + (sp0 * 8))),
                                *((M2C_UNK *) ((s8 *) &data_020b83bc + (sp0 * 8))));
        } else {
            func_ov006_021e023c(var_r0, 0, 0);
        }
    }
    return 1;
}
