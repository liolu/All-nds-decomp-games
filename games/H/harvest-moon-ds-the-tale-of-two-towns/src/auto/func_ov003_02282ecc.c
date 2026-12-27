/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228283c();                        /* extern */

s32 func_ov003_02282ecc(void) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_ov003_0228283c();
    temp_r1 = M2C_FIELD(temp_r0, void **, 0x12C4);
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x12C8) > 0xCU)) {
        return M2C_FIELD(temp_r1, s32 *, 4);
    }
    return 0;
}
