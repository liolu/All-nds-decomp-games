#include "m2c.h"

M2C_UNK func_02060b60();                   /* extern */
extern M2C_UNK data_0208f220;

void func_02073acc(M2C_UNK *arg0) {
    M2C_UNK *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = &data_0208f220;
    }
    func_02060b60(var_r0);
}
