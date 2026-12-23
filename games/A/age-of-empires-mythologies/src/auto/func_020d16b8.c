/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018704();                                /* extern */
s32 func_02018d1c();                                /* extern */

s32 func_020d16b8(void *arg0) {
    if (func_02018704() != 0) {
        func_02018704();
        return func_02018d1c();
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
}
