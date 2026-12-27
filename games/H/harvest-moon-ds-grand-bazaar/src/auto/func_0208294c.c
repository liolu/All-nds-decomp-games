#include "m2c.h"

s32 func_02084574();                         /* extern */
M2C_UNK func_0208be6c();                            /* extern */
M2C_UNK func_020c4120();       /* extern */

void func_0208294c(M2C_UNK arg0, M2C_UNK arg1) {
    func_0208be6c();
    func_020c4120(arg1, func_02084574(arg0), 0x3C);
}
