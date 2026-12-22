/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02033c10();                            /* extern */

void func_020b8ce0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02033c10();
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
