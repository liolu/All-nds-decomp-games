/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_020b2d80_unk();          /* extern */

s16 func_020c19fc(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020b2d80_unk(5, arg0);
    if (M2C_FIELD(temp_r0, s16 *, 4) == 6) {
        return M2C_FIELD(temp_r0, s16 *, 6);
    }
    return -1;
}
