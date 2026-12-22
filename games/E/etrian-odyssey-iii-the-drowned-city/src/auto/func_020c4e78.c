/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c463c();                              /* extern */
M2C_UNK func_020c4958();                            /* extern */
M2C_UNK func_020c4d70();                            /* extern */

s32 func_020c4e78(void) {
    void *temp_r0;

    temp_r0 = func_020c463c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 8) != 0) {
        func_020c4958();
    } else {
        func_020c4d70();
    }
    return 0;
}
