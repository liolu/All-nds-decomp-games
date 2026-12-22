/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020572e0();                                /* extern */
M2C_UNK func_02082144();                /* extern */

s32 func_02021b54(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) != 0) {
        temp_r0 = func_020572e0();
        if (temp_r0 != 0) {
            func_02082144(temp_r0, arg1);
            return 1;
        }
    }
    return 0;
}
