/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0229efc8();                      /* extern */
M2C_UNK func_ov003_0229f078();                      /* extern */
void *func_ov003_022a2ad8();                        /* extern */
s32 func_ov003_022a34f8();                          /* extern */

void func_ov003_0229ef9c(void) {
    M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x5F9) = 0;
    if (func_ov003_022a34f8() != 0) {
        func_ov003_0229f078();
        return;
    }
    func_ov003_0229efc8();
}
