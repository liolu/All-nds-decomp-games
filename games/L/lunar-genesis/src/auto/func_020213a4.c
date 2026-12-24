/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203cd58(M2C_UNK);                     /* extern */
M2C_UNK func_0205fac8();                            /* extern */
extern M2C_UNK data_020acabc;

s32 func_020213a4(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_020acabc, s32 *, 0x8C) == 0) {
        var_r4 = 6;
        func_0203cd58(1);
        func_0205fac8();
    }
    return var_r4;
}
