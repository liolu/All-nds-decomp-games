/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a0f04();            /* extern */
s32 func_020a733c();                                /* extern */

void func_020a2424(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_020a733c() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020a0f04(arg0, var_r1);
}
