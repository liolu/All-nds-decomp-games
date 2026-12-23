/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02045e04(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xCC) == 5) && ((s32) M2C_FIELD(arg0, s32 *, 0xD0) <= 0)) {
        return 1;
    }
    return 0;
}
