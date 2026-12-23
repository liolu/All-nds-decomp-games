/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02146a14();                        /* extern */
M2C_UNK func_ov001_02149f24();            /* extern */

s32 func_ov001_02148988(void) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x621);
    func_ov001_02149f24(M2C_FIELD(temp_r0, u8 *, 0x620), temp_r1, (u8) (temp_r1 + 1));
    return 1;
}
