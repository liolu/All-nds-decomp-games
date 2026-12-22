/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02055678();            /* extern */
M2C_UNK func_02055708();       /* extern */

void func_02055560(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    if (arg3 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02055708(arg0, 0x30, arg1 | (arg2 << 0x10) | (var_r3 << 0xF));
    func_02055678(arg0, 1);
}
