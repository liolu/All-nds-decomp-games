#include "m2c.h"

M2C_UNK func_0202f48c();                     /* extern */
s32 func_0202f544();                                /* extern */
s32 func_0202fce0();                                /* extern */
s32 func_0202fdd8();                                /* extern */

s32 func_0202fc9c(void) {
    s32 var_r4;

    var_r4 = func_0202f544();
    func_0202f48c(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_0202fce0();
            break;
        case 8:
            var_r4 = func_0202fdd8();
            break;
    }
    return var_r4;
}
