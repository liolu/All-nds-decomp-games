#include "m2c.h"

M2C_UNK func_0202ea80();                            /* extern */
M2C_UNK func_0202eab4();                            /* extern */
M2C_UNK func_02030148();                            /* extern */
s32 func_0206f478();                                /* extern */
M2C_UNK func_0206f5d8();                            /* extern */

s32 func_02067d5c(void) {
    if (func_0206f478() == 0) {
        return 0;
    }
    func_02030148();
    func_0202ea80();
    func_0202eab4();
    func_0206f5d8();
    return 1;
}
