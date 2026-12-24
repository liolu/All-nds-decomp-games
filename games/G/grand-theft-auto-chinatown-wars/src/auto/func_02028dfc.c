/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028dfc(void *arg0, s32 arg1) {
    return (arg1 << 5) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8);
}
