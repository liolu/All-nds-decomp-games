/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204c6a4(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(arg1, u16 *, 0)) && (M2C_FIELD(arg0, u16 *, 2) == M2C_FIELD(arg1, u16 *, 2))) {
        return 1;
    }
    return 0;
}
