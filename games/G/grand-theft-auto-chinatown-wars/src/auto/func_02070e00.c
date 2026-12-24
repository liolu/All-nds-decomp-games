/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02070dc8();
s32 func_02070e00(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xC) != 0) && (func_02070dc8((s32) arg0) != 0) &&
        (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0xC) == 0)) {
        return 1;
    }
    return 0;
}
