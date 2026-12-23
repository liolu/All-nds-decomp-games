/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02146a14();                        /* extern */
M2C_UNK func_ov001_02147824();                      /* extern */
M2C_UNK func_ov001_0214987c();     /* extern */

s32 func_ov001_0214804c(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    func_ov001_0214987c(0xF, temp_r0 + 0x746, temp_r0 + 0x747);
    M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0x17;
    if (!(M2C_FIELD(temp_r0, u16 *, 0x2BC) & 2)) {
        func_ov001_02147824();
    }
    return 1;
}
