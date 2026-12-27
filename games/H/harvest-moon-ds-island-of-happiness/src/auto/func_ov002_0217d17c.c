#include "m2c.h"

M2C_UNK func_02067238();     /* extern */

void func_ov002_0217d17c(void *arg0) {
    M2C_UNK var_r1;
    u8 var_r2;

    var_r2 = M2C_FIELD(arg0, u8 *, 4);
    if (var_r2 == 0xFF) {
        var_r1 = 1;
        var_r2 = 0;
    } else {
        var_r1 = 2;
    }
    func_02067238(arg0 + 8, var_r1, var_r2, M2C_FIELD(arg0, u8 *, 5));
}
