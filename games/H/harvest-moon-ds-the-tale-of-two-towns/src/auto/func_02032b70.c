/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02025e3c();           /* extern */
s32 func_020302c8();                         /* extern */

s32 func_02032b70(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_020302c8(arg1);
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_r0;
    func_02025e3c(temp_r0, arg0 + 0xB0, 0x40);
    return 1;
}
