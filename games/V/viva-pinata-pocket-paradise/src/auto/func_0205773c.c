/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021350();                             /* extern */

s32 func_0205773c(void *arg0) {
    if ((func_02021350(M2C_FIELD(arg0, s32 *, 0x130)) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x22C) >= 1)) {
        return 0;
    }
    return 1;
}
