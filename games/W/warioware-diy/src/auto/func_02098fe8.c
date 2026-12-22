#include "m2c.h"

M2C_UNK func_020989ec();            /* extern */
s32 func_0209dc94();                                /* extern */

void func_02098fe8(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0209dc94() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020989ec(arg0, var_r1);
}
