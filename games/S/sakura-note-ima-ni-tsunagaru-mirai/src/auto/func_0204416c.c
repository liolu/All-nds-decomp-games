#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_02043754();                                /* extern */
s32 func_0206f424();                             /* extern */

s32 func_0204416c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02043754();
    if (func_0206f424() == 0) {
        do {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
        } while (func_0206f424(temp_r4) == 0);
    }
    return temp_r4;
}
