/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov004_0213e5d4();                        /* extern */
M2C_UNK func_ov004_0213f6dc();          /* extern */

s32 func_ov004_0213f7e8(void) {
    void *temp_r0;

    temp_r0 = func_ov004_0213e5d4();
    if (M2C_FIELD(temp_r0, s32 *, 0x68) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x78) == 0) {
        return 0;
    }
    func_ov004_0213f6dc(M2C_FIELD(temp_r0, u8 *, 0x71), M2C_FIELD(temp_r0, s32 *, 0x88), M2C_FIELD(temp_r0, s32 *, 0x80));
    return 0;
}
