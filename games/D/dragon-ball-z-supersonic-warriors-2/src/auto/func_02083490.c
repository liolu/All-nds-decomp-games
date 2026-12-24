/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020022ac();                            /* extern */
s32 func_02070220();                                /* extern */

u8 func_02083490(void) {
    u8 var_r0;

    func_020022ac();
    if (func_02070220() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
