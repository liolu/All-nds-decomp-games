/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02087db4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC20) == 0xA) {
        return 1;
    }
    return 0;
}
