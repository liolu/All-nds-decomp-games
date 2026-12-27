#include "m2c.h"

M2C_UNK func_02145d9c(void *, s32);                 /* extern */
s32 func_02145df8(void *, s32);                     /* extern */
s32 func_02146994(s32);                             /* extern */
M2C_UNK func_02146ba8();                            /* extern */

s32 func_02146c3c(void *arg0) {
    func_02145d9c(arg0, func_02145df8(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02146994(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02146ba8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
