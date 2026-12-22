/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
s32 func_0206d6e4();                                /* extern */
void *func_0206dc20();                              /* extern */

void func_0206d8bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (func_0206d6e4() == 0) {
        return;
    }
    if (var_r4 > 2) {
        var_r4 = 2;
    }
    if (var_r4 < -1) {
        var_r4 = -1;
    }
    func_0201d288(M2C_FIELD(func_0206dc20(), s32 *, 4), (s8) var_r4, 1, 3, arg0, arg1);
}
