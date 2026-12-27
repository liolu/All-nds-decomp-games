/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_021161dc();                      /* extern */
extern u8 data_0204fcd0;

s32 func_ov001_021161f0(void) {
    void *temp_r0;

    temp_r0 = func_ov001_021161dc(data_0204fcd0);
    if ((s32) M2C_FIELD(temp_r0, u8 *, 0x1B2) > (s32) (M2C_FIELD(temp_r0, u8 *, 0x1B0) + M2C_FIELD(temp_r0, u8 *, 0x1B1))) {
        return 1;
    }
    return 0;
}
