/* compiler: 1.2/base */
#include "m2c.h"

s32 *func_0213e9b0();                               /* extern */
s32 func_0213f2b4();                    /* extern */

s32 func_0213f6b4(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_0213e9b0();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_0213f2b4(*temp_r0, arg1) != 0) {
        return 1;
    }
    return 0;
}
