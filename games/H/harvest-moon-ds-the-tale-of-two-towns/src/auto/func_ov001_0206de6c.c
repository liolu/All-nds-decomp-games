/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9a90();                      /* extern */
s32 func_ov001_0206dbd0();                    /* extern */
M2C_UNK func_ov001_0206dd50();                /* extern */

s32 func_ov001_0206de6c(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((func_ov001_0206dbd0(temp_r4) != 0) && (func_01ff9a90(temp_r4, M2C_FIELD(temp_r4, s8 *, 0x1C)) != 0)) {
        func_ov001_0206dd50(*arg0);
        return 1;
    }
    return 0;
}
