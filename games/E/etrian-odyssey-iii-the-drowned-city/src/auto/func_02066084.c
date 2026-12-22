/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02038e10();                            /* extern */
M2C_UNK func_02039d80();                            /* extern */
s32 func_0204a6e8();                                /* extern */
M2C_UNK func_020660bc();                            /* extern */

s32 func_02066084(void) {
    if (func_0204a6e8() != 0) {
        func_02039d80();
        func_02038e10();
        func_020660bc();
    }
    return 1;
}
