/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225f4f0();                /* extern */
M2C_UNK func_ov003_02260d60();                /* extern */
M2C_UNK func_ov003_02261810();                      /* extern */
M2C_UNK func_ov003_02265780();                      /* extern */

void func_ov003_02261870(void *arg0) {
    func_ov003_02261810();
    func_ov003_02260d60(arg0);
    func_ov003_0225f4f0(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_ov003_02265780();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
