/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208daec();                 /* extern */
s32 func_0208db28();                     /* extern */
s32 func_0208e2c0();                             /* extern */
M2C_UNK func_0208e42c();                            /* extern */

s32 func_0208e48c(void *arg0) {
    func_0208daec(arg0, func_0208db28(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0208e2c0(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0208e42c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
