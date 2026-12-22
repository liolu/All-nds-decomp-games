/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02007058();            /* extern */
s32 func_0200be70();                                /* extern */

void func_020082b4(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0200be70() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02007058(arg0, var_r1);
}
