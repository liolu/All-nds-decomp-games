#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02074764();                            /* extern */
M2C_UNK func_02074c00();              /* extern */
extern M2C_UNK data_020d44f0;

M2C_UNK **func_02074454(M2C_UNK **arg0) {
    s8 var_r4;

    *arg0 = &data_020d44f0;
    func_02074764();
    var_r4 = 0;
    do {
        func_02074c00(arg0, var_r4);
        var_r4 += 1;
    } while ((s32) var_r4 < 4);
    func_0203c898(arg0);
    return arg0;
}
