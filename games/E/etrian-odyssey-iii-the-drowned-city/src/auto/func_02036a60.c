/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020105d0(); /* extern */
void *func_02036964();                              /* extern */

s32 func_02036a60(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_02036964();
    func_020105d0(0, arg0, arg1, M2C_FIELD(temp_r0, s32 *, 0xC4), (s32) M2C_FIELD(temp_r0, u16 *, 0xC8), 1);
    return 1;
}
