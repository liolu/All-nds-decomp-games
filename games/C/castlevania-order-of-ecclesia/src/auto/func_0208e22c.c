#include "m2c.h"

M2C_UNK func_0208e174();                            /* extern */
M2C_UNK func_0208e188();                     /* extern */

void func_0208e22c(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0208e174();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_0208e188(arg0);
}
