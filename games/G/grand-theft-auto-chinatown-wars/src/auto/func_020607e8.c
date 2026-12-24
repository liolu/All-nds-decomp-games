/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020607e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0xC1000) {
        return 1;
    }
    return 0;
}
