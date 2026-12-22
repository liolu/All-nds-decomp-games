/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d8de4();                        /* extern */
s32 func_020d9048();                                /* extern */
s32 func_020d92b0();                    /* extern */
M2C_UNK func_020dfb0c();           /* extern */

s32 func_020b4584(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    temp_r0 = func_020d9048();
    if (func_020d8de4(M2C_FIELD(arg0, s32 *, 4), temp_r0) == 0) {
        func_020dfb0c(M2C_FIELD(arg0, s32 *, 0), temp_r0, 1);
    }
    return func_020d92b0(M2C_FIELD(arg0, s32 *, 4), arg1);
}
