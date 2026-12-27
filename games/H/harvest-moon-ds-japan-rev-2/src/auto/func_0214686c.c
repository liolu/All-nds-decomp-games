/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021461e8();                     /* extern */
M2C_UNK func_02146378();                 /* extern */
M2C_UNK func_021468b4();                            /* extern */
s32 func_02146950();                             /* extern */

s32 func_0214686c(void *arg0) {
    func_02146378(arg0, func_021461e8(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02146950(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_021468b4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
