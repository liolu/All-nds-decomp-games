#include "m2c.h"

M2C_UNK func_020ad7d4();                 /* extern */
s32 func_020ad830();                     /* extern */
s32 func_020ae40c();                             /* extern */
M2C_UNK func_020ae620();                            /* extern */

s32 func_020ae6b4(void *arg0) {
    func_020ad7d4(arg0, func_020ad830(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020ae40c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020ae620();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
