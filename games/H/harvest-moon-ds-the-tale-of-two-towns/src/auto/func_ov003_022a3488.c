/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225c9c0();                   /* extern */
void *func_ov003_022a2ad8();                        /* extern */

void func_ov003_022a3488(s32 arg0) {
    void *temp_r4;
    void *temp_r5;

    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x34) != 0) {
        temp_r5 = func_ov003_022a2ad8();
        temp_r4 = func_ov003_022a2ad8();
        M2C_FIELD(temp_r5, M2C_UNK(**)(s32, s32, s32), 0x34)(arg0, M2C_FIELD(temp_r4, s32 *, 0x2C),
                                                             M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x38));
    }
    if (arg0 == 0) {
        func_ov003_0225c9c0(M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x10));
    }
    M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x2C) = 0xFF;
    M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x48) = 0;
}
