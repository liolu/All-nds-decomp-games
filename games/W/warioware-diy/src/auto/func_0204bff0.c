/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204c52c();    /* extern */
extern M2C_UNK data_020c975c;
extern M2C_UNK data_021cc99c;

s32 func_0204bff0(M2C_UNK arg0) {
    u8 sp0;
    s8 var_r2;

    sp0 = 0;
    func_0204c52c(arg0, &sp0, &data_021cc99c);
    if (sp0 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(&data_020c975c, s8 *, 0x78) = var_r2;
    return 1;
}
