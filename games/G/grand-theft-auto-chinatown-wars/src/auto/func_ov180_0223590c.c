/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov180_0223590c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s8 *, 0x115) >= (s32) M2C_FIELD(arg0, s8 *, 0x116)) {
        return 1;
    }
    return 0;
}
