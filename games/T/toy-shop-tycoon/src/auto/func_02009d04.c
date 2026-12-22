#include "m2c.h"

M2C_UNK func_02008e24();                 /* extern */
s32 func_02008e80();                     /* extern */
s32 func_02009a5c();                             /* extern */
M2C_UNK func_02009c70();                            /* extern */

s32 func_02009d04(void *arg0) {
    func_02008e24(arg0, func_02008e80(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02009a5c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02009c70();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
