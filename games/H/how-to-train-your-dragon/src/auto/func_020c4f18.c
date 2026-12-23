/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c4568();                 /* extern */
s32 func_020c45a4();                     /* extern */
s32 func_020c4d4c();                             /* extern */
M2C_UNK func_020c4eb8();                            /* extern */

s32 func_020c4f18(void *arg0) {
    func_020c4568(arg0, func_020c45a4(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020c4d4c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020c4eb8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
