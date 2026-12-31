#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_0203c850();             /* extern */
extern M2C_UNK data_02094294;

M2C_UNK **func_0203c484(M2C_UNK **arg0) {
    s32 var_r4;

    *arg0  = &data_02094294;
    var_r4 = 0;
    do {
        func_0203c850(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x180);
    _ZdlPv(arg0);
    return arg0;
}
