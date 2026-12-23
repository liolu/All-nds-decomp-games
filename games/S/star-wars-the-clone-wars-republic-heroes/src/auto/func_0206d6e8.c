/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206d3b4();            /* extern */

s32 func_0206d6e8(void *arg0, M2C_UNK arg1) {
    return M2C_FIELD(arg0, s32 *, 0xFC) + (func_0206d3b4(arg0, arg1, 0) << 5);
}
