/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02050d70(); /* extern */
void *func_020515dc();                              /* extern */
s32 func_02052b98();       /* extern */

s32 func_020514c8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_020515dc();
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 8) == 0) {
            return func_02052b98(arg2, arg1, arg3);
        }
        return func_02050d70(temp_r0, arg1, arg2, arg3);
    }
    return 0;
}
