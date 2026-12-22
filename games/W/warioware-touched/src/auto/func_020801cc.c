/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0207fb78();                     /* extern */
M2C_UNK func_0207fd1c();                 /* extern */
M2C_UNK func_02080214();                            /* extern */
s32 func_020802b4();                             /* extern */

s32 func_020801cc(void *arg0) {
    func_0207fd1c(arg0, func_0207fb78(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020802b4(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02080214();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
