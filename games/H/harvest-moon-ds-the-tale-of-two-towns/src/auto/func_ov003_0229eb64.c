/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0229ea60();      /* extern */
void *func_ov003_022a2ad8();                        /* extern */

void func_ov003_0229eb64(M2C_UNK arg0) {
    M2C_UNK var_r4;

    var_r4 = 2;
    if (((M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 0) || (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 1)) &&
        (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0xD) == 0)) {
        var_r4 = 1;
    }
    func_ov003_0229ea60(arg0, var_r4);
}
