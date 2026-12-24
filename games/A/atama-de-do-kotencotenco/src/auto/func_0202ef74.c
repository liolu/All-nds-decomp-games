#include "m2c.h"

M2C_UNK func_0202cb0c(M2C_UNK);                     /* extern */
M2C_UNK func_0202cb28(M2C_UNK);                     /* extern */
s32 func_0202efa4();                                /* extern */

s32 func_0202ef74(M2C_UNK arg0) {
    if (func_0202efa4() == 0) {
        return 0;
    }
    func_0202cb0c(arg0);
    func_0202cb28(arg0);
    return 1;
}
