/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02047f40(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) > 0xA) {
        return 1;
    }
    return 0;
}
