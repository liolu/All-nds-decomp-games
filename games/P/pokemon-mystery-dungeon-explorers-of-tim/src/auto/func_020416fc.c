/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201d508();                         /* extern */
s32 func_0205b1c8();                                /* extern */

void func_020416fc(s32 arg0) {
    u16 var_r0;

    if (func_0205b1c8() == 3) {
        var_r0 = 0x937;
    } else if (arg0 == 0xA0) {
        var_r0 = 0x938;
    } else {
        var_r0 = arg0 + 0x8B7;
    }
    func_0201d508(var_r0);
}
