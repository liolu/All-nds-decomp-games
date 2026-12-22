#include "m2c.h"

M2C_UNK func_0207c714(); /* extern */
extern M2C_UNK data_0208b3b0;
extern M2C_UNK data_0208b3b4;
extern M2C_UNK data_0208b3d0;

void func_0200b2c4(M2C_UNK arg0, void *arg1, M2C_UNK *arg2) {
    M2C_UNK *var_r2;

    var_r2 = arg2;
    if (var_r2 == NULL) {
        var_r2 = &data_0208b3b0;
    }
    if (arg1 != NULL) {
        func_0207c714(arg0, &data_0208b3b4, var_r2, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
        return;
    }
    func_0207c714(arg0, &data_0208b3d0);
}
