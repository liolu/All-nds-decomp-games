/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                          /* extern */
M2C_UNK func_02048c18();                /* extern */

s32 func_02048be4(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0204029c(M2C_FIELD(arg0, u8 *, 0xC), M2C_FIELD(arg0, u8 *, 0xD));
    if (temp_r0 == 0) {
        return 1;
    }
    func_02048c18(temp_r0, 1);
    return 1;
}
