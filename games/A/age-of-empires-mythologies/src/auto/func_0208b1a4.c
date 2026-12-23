/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205ee08();                            /* extern */
s32 func_0205efa8();                                /* extern */

s32 func_0208b1a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return 0;
    }
    func_0205ee08();
    return func_0205efa8();
}
