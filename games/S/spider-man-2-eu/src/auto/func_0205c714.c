/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0205b968();                  /* extern */
M2C_UNK func_0205c43c();                /* extern */
extern M2C_UNK data_02165e90;

void func_0205c714(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = func_0205b968(&data_02165e90, 0);
    if (var_r6 == 0) {
        return;
    }
    do {
        temp_r4 = func_0205b968(&data_02165e90, var_r6);
        func_0205c43c(var_r6, arg0);
        var_r6 = temp_r4;
    } while (temp_r4 != 0);
}
