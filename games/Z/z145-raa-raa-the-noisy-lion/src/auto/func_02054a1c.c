/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010dd0();                             /* extern */

s32 func_02054a1c(void *arg0, void *arg1) {
    s32 temp_r4_2;
    void *temp_r4;

    temp_r4   = *M2C_FIELD(arg0, void ***, 0x90);
    temp_r4_2 = func_02010dd0(M2C_FIELD(temp_r4, s32 *, 0x20) - M2C_FIELD(arg1, s32 *, 0x20));
    if (temp_r4_2 == func_02010dd0(M2C_FIELD(temp_r4, s32 *, 0x24) - M2C_FIELD(arg1, s32 *, 0x24))) {
        return 1;
    }
    return 0;
}
