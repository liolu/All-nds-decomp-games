/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0215b8f8();                        /* extern */

s32 func_0215ea30(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_0215b8f8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
