/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02146a14();                        /* extern */
M2C_UNK func_ov001_0214987c();     /* extern */

s32 func_ov001_02147b18(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    func_ov001_0214987c(6, temp_r0 + 0x746, temp_r0 + 0x747);
    M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0x15;
    return 1;
}
