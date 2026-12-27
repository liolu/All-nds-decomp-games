/* compiler: 1.2/base */
#include "m2c.h"

s32 *func_0214651c();                               /* extern */
s32 func_02146e28();                    /* extern */

s32 func_021472ac(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_0214651c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02146e28(*temp_r0, arg1) != 0) {
        return 1;
    }
    return 0;
}
