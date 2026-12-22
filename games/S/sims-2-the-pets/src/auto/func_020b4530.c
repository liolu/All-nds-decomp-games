/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d8de4();                                /* extern */
s32 func_020d9300();                    /* extern */
M2C_UNK func_020dfb0c();       /* extern */

s32 func_020b4530(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    if (func_020d8de4() == 0) {
        func_020dfb0c(M2C_FIELD(arg0, s32 *, 0), arg1, 1);
    }
    return func_020d9300(M2C_FIELD(arg0, s32 *, 4), arg1);
}
