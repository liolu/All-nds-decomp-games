#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_02092558();                            /* extern */
M2C_UNK func_02092bac();              /* extern */
extern M2C_UNK data_020c5b50;

M2C_UNK **func_020921a8(M2C_UNK **arg0) {
    s8 var_r4;

    *arg0 = &data_020c5b50;
    func_02092558();
    var_r4 = 0;
    do {
        func_02092bac(arg0, var_r4);
        var_r4 += 1;
    } while ((s32) var_r4 < 4);
    func_02029180(arg0);
    return arg0;
}
