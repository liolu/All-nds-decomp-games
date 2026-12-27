/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225c9c0();                   /* extern */
s32 func_ov003_02298404();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */

void func_ov003_0229b6a4(void) {
    if (func_ov003_02298404() != 3) {
        return;
    }
    M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x17)   = 0;
    M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x790) = 0;
    func_ov003_0225c9c0(M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x10));
}
