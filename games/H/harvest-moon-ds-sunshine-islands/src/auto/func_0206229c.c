#include "m2c.h"

u32 func_02062dcc();                          /* extern */
M2C_UNK func_02062e20();        /* extern */

void func_0206229c(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x3C);
    if (var_r4 >= func_02062dcc()) {
        return;
    }
    do {
        func_02062e20(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_02062dcc(arg0));
}
