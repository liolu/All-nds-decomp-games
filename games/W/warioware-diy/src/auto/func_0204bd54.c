/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                /* extern */
M2C_UNK func_0204c52c();     /* extern */
s32 func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c27f8;
extern M2C_UNK data_021cc99c;

s32 func_0204bd54(void *arg0) {
    u8 sp0;
    M2C_UNK var_r1;
    s32 var_r0;

    sp0 = 0;
    func_0204c52c(arg0, &sp0, &data_021cc99c);
    var_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c27f8, -1);
    }
    if (var_r0 != 0) {
        if (sp0 == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0200ea20(var_r0 + 0x9208, var_r1);
    }
    return 1;
}
