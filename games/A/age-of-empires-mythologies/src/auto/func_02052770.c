/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052770(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) == M2C_FIELD(arg0, s32 *, 0x34)) {
        return 1;
    }
    return 0;
}
