/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b64c0();                                /* extern */
M2C_UNK func_020b7b28();            /* extern */

void func_020b8a68(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_020b64c0() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020b7b28(arg0, var_r1);
}
