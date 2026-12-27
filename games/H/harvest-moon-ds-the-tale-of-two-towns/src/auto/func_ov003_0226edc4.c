/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02265780();                      /* extern */

void func_ov003_0226edc4(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        return;
    }
    func_ov003_02265780();
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = 0;
}
