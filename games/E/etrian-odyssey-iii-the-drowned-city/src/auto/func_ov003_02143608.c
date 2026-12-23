/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_021426c0();                        /* extern */
M2C_UNK func_ov003_0214364c();                      /* extern */

s32 func_ov003_02143608(void) {
    if ((u32) (M2C_FIELD(func_ov003_021426c0(), s32 *, 0x24) - 0xB) <= 1U) {
        return 0;
    }
    func_ov003_0214364c();
    return 0;
}
