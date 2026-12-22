/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a02f8();                     /* extern */
M2C_UNK func_020a0474();                 /* extern */
M2C_UNK func_020a1798();                            /* extern */
s32 func_020a183c();                             /* extern */

s32 func_020a1750(void *arg0) {
    func_020a0474(arg0, func_020a02f8(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020a183c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020a1798();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
