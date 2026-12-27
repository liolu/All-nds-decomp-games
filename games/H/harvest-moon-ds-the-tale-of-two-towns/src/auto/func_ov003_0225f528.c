/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022634e0();                /* extern */
M2C_UNK func_ov003_02265c84();                   /* extern */

void func_ov003_0225f528(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov003_02265c84(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_ov003_022634e0(temp_r4);
}
