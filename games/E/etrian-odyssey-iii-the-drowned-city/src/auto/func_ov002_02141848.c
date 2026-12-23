/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203c60c();                                /* extern */
M2C_UNK func_0203c670();                            /* extern */

s32 func_ov002_02141848(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r0 != 0) && (temp_r0 == 1) && (func_0203c60c() != 0)) {
        func_0203c670();
        M2C_FIELD(arg0, s32 *, 0x24) = 2;
    }
    return 0;
}
