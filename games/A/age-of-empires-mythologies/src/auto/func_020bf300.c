/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020bf300(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 5) {
        return 1;
    }
    return 0;
}
