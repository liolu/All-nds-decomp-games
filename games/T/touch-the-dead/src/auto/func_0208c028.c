/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208b688();                 /* extern */
s32 func_0208b6c4();                     /* extern */
s32 func_0208be5c();                             /* extern */
M2C_UNK func_0208bfc8();                            /* extern */

s32 func_0208c028(void *arg0) {
    func_0208b688(arg0, func_0208b6c4(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0208be5c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0208bfc8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
