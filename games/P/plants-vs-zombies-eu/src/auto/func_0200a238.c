/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();           /* extern */
M2C_UNK func_02005408();                    /* extern */
M2C_UNK func_0200547c();                    /* extern */

void func_0200a238(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0200547c(temp_r4, temp_r6);
    func_02005408(temp_r4, temp_r6);
    func_01ffb644(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
