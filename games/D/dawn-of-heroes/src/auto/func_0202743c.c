/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202743c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x788) == arg1) {
            return 1;
        }
        return 0;
    }
    return 1;
}
