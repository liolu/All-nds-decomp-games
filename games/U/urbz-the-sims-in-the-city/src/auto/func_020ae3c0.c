/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020adfa4();                /* extern */

void func_020ae3c0(M2C_UNK arg0, u32 arg1, s32 arg2) {
    u32 var_r1;

    var_r1 = arg1;
    if (arg2 == 0) {
        var_r1 = var_r1 >> 1;
    }
    func_020adfa4(arg0, (u32) ((var_r1 + 0x3F) << 0xA) >> 0x10);
}
