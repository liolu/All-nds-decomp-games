#include "m2c.h"

s32 func_020974d4();                /* extern */
M2C_UNK func_0209755c();                /* extern */
s32 func_020975f0();                         /* extern */

s32 func_02097524(M2C_UNK arg0) {
    if (func_020974d4(arg0, 0) == 0) {
        return 0;
    }
    func_0209755c(arg0, func_020975f0(arg0));
    return 1;
}
