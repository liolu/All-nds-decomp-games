/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205d310();       /* extern */
s32 func_0205d5e4();                                /* extern */

void func_0205bdd8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0x08F00000) {
        var_r0 = func_0205d5e4();
        if (var_r0 < 0) {
            return;
        }
    }
    func_0205d310(var_r0, arg1, arg2);
}
