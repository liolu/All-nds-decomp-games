/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02277368();                   /* extern */
void *func_ov003_022a2ad8();                        /* extern */

void func_ov003_0229f908(void) {
    M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x629) = 1;
    func_ov003_02277368(*M2C_FIELD(func_ov003_022a2ad8(), s32 **, 4));
    M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x629) = 0;
}
