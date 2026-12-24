/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0206d4f0();       /* extern */

void func_0206d550(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r2;

    var_r2 = 0;
    if ((arg0 == 0x3E) || (arg0 == 0x24)) {
        var_r2 = 2;
    } else if (arg0 == 0x36) {
        var_r2 = 1;
    }
    func_0206d4f0(arg0, arg1, var_r2);
}
