#include "m2c.h"

M2C_UNK func_020ee198();                     /* extern */
s32 func_020ee250();                                /* extern */
s32 func_020eea80();                                /* extern */
s32 func_020eeb78();                                /* extern */

s32 func_020eea3c(void) {
    s32 var_r4;

    var_r4 = func_020ee250();
    func_020ee198(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_020eea80();
            break;
        case 8:
            var_r4 = func_020eeb78();
            break;
    }
    return var_r4;
}
