#include "m2c.h"

s32 func_02048688();                             /* extern */
s32 *func_02048690();                       /* extern */
M2C_UNK func_0205d164();                         /* extern */

void func_0205d464(void *arg0) {
    s32 var_r4;

    var_r4 = func_02048688(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_0205d164(*func_02048690(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
