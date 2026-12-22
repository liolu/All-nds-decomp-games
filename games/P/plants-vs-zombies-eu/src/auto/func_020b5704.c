/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02033c10();                            /* extern */
M2C_UNK func_020b5694();                            /* extern */

void func_020b5704(void *arg0) {
    func_020b5694();
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    func_02033c10();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
