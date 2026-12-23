/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201fb20();                                /* extern */
s32 func_02020fe0();                        /* extern */

s32 func_02020c9c(void *arg0) {
    if ((func_0201fb20() != 0) && (func_02020fe0(M2C_FIELD(arg0, s32 *, 0x130), 2) != 0)) {
        return 1;
    }
    return 0;
}
