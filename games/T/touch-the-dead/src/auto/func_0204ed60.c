/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204ed20();                                /* extern */

s32 func_0204ed60(void *arg0) {
    if (func_0204ed20() == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return 1;
    }
    return 0;
}
