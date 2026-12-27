#include "m2c.h"

M2C_UNK func_0201e614();                 /* extern */
s32 func_0201e670();                     /* extern */
s32 func_0201f24c();                             /* extern */
M2C_UNK func_0201f460();                            /* extern */

s32 func_0201f4f4(void *arg0) {
    func_0201e614(arg0, func_0201e670(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0201f24c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0201f460();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
