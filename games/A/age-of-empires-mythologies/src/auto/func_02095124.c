/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02095124(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x24) == 0) && (M2C_FIELD(arg0, s32 *, 0x30) == 0)) {
        return 1;
    }
    return 0;
}
