/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205b680(s32 arg0, void *arg1) {
    if ((arg1 != NULL) && ((s32) M2C_FIELD(arg1, s32 *, 0x78) < 0)) {
        return 1;
    }
    return 0;
}
