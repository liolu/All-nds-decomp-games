#include "m2c.h"

s32 func_02027d44();                         /* extern */
s32 func_02032cbc();                        /* extern */
s32 func_02033074();                             /* extern */
M2C_UNK func_02083ff8();                         /* extern */

s32 func_02084018(void) {
    s32 var_r4;

    var_r4 = func_02033074(0x345);
    if (var_r4 == 0) {
        var_r4 = func_02027d44(0xB);
        if (func_02032cbc(0x345, var_r4) == 0) {
            return 0;
        }
    }
    func_02083ff8(var_r4);
    return 1;
}
