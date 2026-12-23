/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020d8000();                        /* extern */

s32 func_020db8d4(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_020d8000(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
