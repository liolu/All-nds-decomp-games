/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015090(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0x7FFFFFFF;
    }
    return M2C_FIELD(arg0, s32 *, 0);
}
