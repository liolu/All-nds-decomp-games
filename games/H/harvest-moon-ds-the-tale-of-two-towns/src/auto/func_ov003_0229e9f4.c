/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0229c9b8(); /* extern */
void *func_ov003_022a2ad8();                        /* extern */
s32 func_ov003_022a30f0();                          /* extern */

s32 func_ov003_0229e9f4(void) {
    s32 temp_r4;
    void *temp_r4_2;
    void *temp_r6;

    if (func_ov003_022a30f0() == 0) {
        return 0;
    }
    temp_r6   = func_ov003_022a2ad8();
    temp_r4_2 = func_ov003_022a2ad8();
    temp_r4   = func_ov003_0229c9b8(5, M2C_FIELD(temp_r6, s32 *, 0x554), M2C_FIELD(temp_r4_2, s32 *, 0x558),
                                    M2C_FIELD(func_ov003_022a2ad8(), u16 *, 0x560), 0, 0);
    M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x67C) = 0;
    return temp_r4;
}
