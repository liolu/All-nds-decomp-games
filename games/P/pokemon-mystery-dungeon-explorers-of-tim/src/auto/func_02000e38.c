#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
extern M2C_UNK data_020a56c0;
extern M2C_UNK data_020a56c8;
extern M2C_UNK func_02000e88;
extern M2C_UNK func_02000e8c;

void func_02000e38(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;

    var_r5 = arg0;
    var_r4 = arg1;
    func_02002b88(&data_020a56c8);
    if (var_r5 == NULL) {
        var_r5 = &func_02000e88;
    }
    M2C_FIELD(&data_020a56c0, M2C_UNK **, 0) = var_r5;
    if (var_r4 == NULL) {
        var_r4 = &func_02000e8c;
    }
    M2C_FIELD(&data_020a56c0, M2C_UNK **, 4) = var_r4;
    func_02002d6c(&data_020a56c8);
}
