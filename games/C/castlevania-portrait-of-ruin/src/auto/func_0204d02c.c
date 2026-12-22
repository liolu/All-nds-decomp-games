/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02049310();                                /* extern */
s32 func_0204d074();                         /* extern */

s32 func_0204d02c(void) {
    s32 temp_r4;

    temp_r4 = func_0204d074(0);
    if (temp_r4 == func_02049310()) {
        return 1;
    }
    return 0;
}
