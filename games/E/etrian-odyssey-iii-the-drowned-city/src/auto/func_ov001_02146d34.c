/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02019920();                    /* extern */
M2C_UNK func_02076f74();                            /* extern */
s32 func_020a0a28();           /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02146d34(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    func_02019920(M2C_FIELD(temp_r0, s32 *, 0x314) * 0x64, func_020a0a28(temp_r0 + 0x624, 4, 0));
    func_02076f74();
    return 1;
}
