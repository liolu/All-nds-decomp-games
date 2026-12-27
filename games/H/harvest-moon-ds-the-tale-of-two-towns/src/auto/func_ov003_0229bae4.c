/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02298478();                          /* extern */
M2C_UNK func_ov003_0229baa0();                   /* extern */
void *func_ov003_022a2ad8();                        /* extern */
s32 *func_ov003_022a2ef4();                         /* extern */

void func_ov003_0229bae4(void *arg0) {
    s32 *temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    temp_r6 = M2C_FIELD(arg0, s32 *, 8);
    if (func_ov003_02298478() != 0) {
        return;
    }
    if (temp_r6 != M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x7C8)) {
        return;
    }
    temp_r0 = func_ov003_022a2ef4();
    if (temp_r0 == NULL) {
        return;
    }
    if (*temp_r0 != temp_r4) {
        return;
    }
    func_ov003_0229baa0(temp_r5);
}
