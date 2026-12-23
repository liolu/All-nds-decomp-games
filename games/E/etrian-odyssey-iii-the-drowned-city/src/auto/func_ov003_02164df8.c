/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */

void func_ov003_02164df8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
