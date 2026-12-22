/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02031224();                              /* extern */

s32 func_020311e8(void *arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0x7FFFFFFF;
    temp_r0 = func_02031224();
    if (temp_r0 != NULL) {
        var_r4 = M2C_FIELD(temp_r0, s32 *, 0x298) - M2C_FIELD(arg0, s32 *, 0x298);
        if (var_r4 < 0) {
            var_r4 = 0 - var_r4;
        }
    }
    return var_r4;
}
