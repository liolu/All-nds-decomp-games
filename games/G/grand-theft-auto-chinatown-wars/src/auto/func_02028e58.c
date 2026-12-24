/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028e1c();                                /* extern */

s32 func_02028e58(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) + (func_02028e1c() << 5);
}
