/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02016fec();                             /* extern */

s32 func_020171f4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) + (0xC * func_02016fec(arg0 + 4));
}
