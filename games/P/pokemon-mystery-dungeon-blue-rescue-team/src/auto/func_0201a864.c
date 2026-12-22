/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201a864(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 8);
    return M2C_FIELD(temp_r2, u8 *, 0xC) | ((M2C_FIELD(temp_r2, u8 *, 0xE) << 0x10) | (M2C_FIELD(temp_r2, u8 *, 0xD) << 8));
}
