/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005d3c();                         /* extern */
s32 func_02098488();                                /* extern */
s32 func_02098500();                                /* extern */
M2C_UNK func_0209e570();       /* extern */

void func_02005cf8(s32 arg0, M2C_UNK arg1) {
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = func_02098488();
    } else {
        var_r1 = func_02098500();
    }
    func_0209e570(arg1, var_r1, 0x20);
    func_02005d3c(arg0);
}
