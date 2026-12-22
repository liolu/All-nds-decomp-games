/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201d638();                                /* extern */
s32 func_0202a1ac();                           /* extern */
M2C_UNK func_02065f88();                            /* extern */
M2C_UNK func_020660e4();                            /* extern */

s32 func_02065cfc(void) {
    s32 sp0;
    s32 var_r4;

    var_r4 = 0;
    sp0    = 0;
    if (func_0201d638() != 0) {
        func_020660e4();
        if ((func_0202a1ac(&sp0) == 0) && (func_0201d638() != 0)) {
            var_r4 = 1;
        } else {
            func_02065f88();
        }
    }
    return var_r4;
}
