/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201a3ec();                /* extern */
s32 func_0201a56c();                                /* extern */

s32 func_0201a54c(void) {
    s32 temp_r0;

    temp_r0 = func_0201a56c();
    if (temp_r0 != 0) {
        func_0201a3ec(temp_r0, 0);
    }
    return temp_r0;
}
