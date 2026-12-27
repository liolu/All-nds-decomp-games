/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0229f644();               /* extern */
M2C_UNK func_ov003_0229f908();                      /* extern */
void *func_ov003_022a2ad8();                        /* extern */

void func_ov003_0229f840(void) {
    if (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 2) {
        return;
    }
    if (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 3) {
        return;
    }
    func_ov003_0229f908();
    func_ov003_0229f644(1);
}
