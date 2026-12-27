/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0229c9b8(); /* extern */
void *func_ov003_022a2ad8();                        /* extern */
M2C_UNK func_ov003_022a30d8();                      /* extern */

s32 func_ov003_0229f594(void) {
    s32 sp8;
    s32 var_r6;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;

    sp8    = 0;
    var_r6 = 0;
    if ((M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x18) != 0) && (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x5DC) != 0)) {
        temp_r5 = func_ov003_022a2ad8();
        if (M2C_FIELD(temp_r5, s32 *, 0x5DC) != M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x678)) {
            temp_r6   = func_ov003_022a2ad8();
            temp_r5_2 = func_ov003_022a2ad8();
            var_r6    = func_ov003_0229c9b8(0xC, M2C_FIELD(temp_r6, s32 *, 0x5DC), M2C_FIELD(temp_r5_2, s32 *, 0x558),
                                            M2C_FIELD(func_ov003_022a2ad8(), u16 *, 0x560), &sp8, 1);
            M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x18)   = 0;
            M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x5DC) = 0;
            func_ov003_022a30d8();
        }
    }
    return var_r6;
}
