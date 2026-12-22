/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202c180();                /* extern */

void func_020d9a60(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x774);
    if (temp_r0 == -1) {
        return;
    }
    func_0202c180(temp_r0, 0x1E);
    M2C_FIELD(arg0, s32 *, 0x774) = -1;
}
