/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ca98c();                                /* extern */
M2C_UNK func_020cb4a0();                            /* extern */

s32 func_020ca92c(void) {
    s32 temp_r0;

    temp_r0 = func_020ca98c();
    if (temp_r0 == 0) {
        return 0;
    }
    func_020cb4a0();
    return temp_r0;
}
