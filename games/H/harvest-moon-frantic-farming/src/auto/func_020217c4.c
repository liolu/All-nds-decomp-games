#include "m2c.h"

M2C_UNK func_020208e4();                 /* extern */
s32 func_02020940();                     /* extern */
s32 func_0202151c();                             /* extern */
M2C_UNK func_02021730();                            /* extern */

s32 func_020217c4(void *arg0) {
    func_020208e4(arg0, func_02020940(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0202151c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02021730();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
