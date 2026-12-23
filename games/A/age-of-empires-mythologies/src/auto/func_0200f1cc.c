/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f524();                                /* extern */

s32 func_0200f1cc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    return func_0210f524();
}
