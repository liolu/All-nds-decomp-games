#include "m2c.h"

s32 func_02031e14();                         /* extern */
s32 func_02031e28();                                /* extern */
M2C_UNK func_02031e7c();                /* extern */

void func_02031ee4(M2C_UNK arg0) {
    if (func_02031e28() != 3) {
        return;
    }
    func_02031e7c(arg0, func_02031e14(arg0) & ~4);
}
