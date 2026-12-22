/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f08();             /* extern */

s32 func_020af258(void *arg0) {
    s32 var_r4;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x12);
    var_r4  = 0;
    if (temp_r1 == 2) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x18) > 0x01000000) {
            var_r4 = 1;
            func_02000f08(arg0, 6);
        }
    } else if ((temp_r1 == 6) && ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0)) {
        var_r4 = 1;
        func_02000f08(arg0, 2);
    }
    return var_r4;
}
