#include "m2c.h"

M2C_UNK func_01ff8090();          /* extern */
extern M2C_UNK data_027e0080;

void func_01ff80c4(M2C_UNK arg0, void *arg1) {
    M2C_UNK *var_r1;

    if (arg1 != NULL) {
        var_r1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    } else {
        var_r1 = &data_027e0080;
    }
    func_01ff8090(arg0, var_r1);
}
