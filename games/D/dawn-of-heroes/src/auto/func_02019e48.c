/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019e48(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) != 3) {
        return 1;
    }
    return (s32) ((u16) *M2C_FIELD(arg0, s32 **, 4) - 1) >> 1;
}
