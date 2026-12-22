/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02063f44();                              /* extern */
void *func_020640a4();                              /* extern */
M2C_UNK func_02065114();                            /* extern */
M2C_UNK func_ov000_01ffaa38(); /* extern */

s32 func_02064170(void) {
    void *temp_r4;
    void *temp_r8;

    temp_r4 = func_02063f44();
    temp_r8 = func_020640a4();
    if (M2C_FIELD(temp_r4, u8 *, 0xC) == 0) {
        func_02065114();
        func_ov000_01ffaa38(2, 4, M2C_FIELD(temp_r8, s32 *, 0) * 0x3E8, 0, 0, 0, 2);
        func_ov000_01ffaa38(2, 4, M2C_FIELD(temp_r8, s32 *, 4) * 0x3E8, 0, 0, 0, 2);
    }
    return 0;
}
