/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208e05c();                 /* extern */
s32 func_0208e098();                     /* extern */
s32 func_0208e840();                             /* extern */
M2C_UNK func_0208e9ac();                            /* extern */

s32 func_0208ea0c(void *arg0) {
    func_0208e05c(arg0, func_0208e098(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0208e840(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0208e9ac();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
