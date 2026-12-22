/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203a2a0();                    /* extern */
M2C_UNK func_02057250();                            /* extern */

void func_020379dc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    func_02057250();
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    func_0203a2a0((arg2 * temp_r2) + M2C_FIELD(arg0, s32 *, 4), (arg1 * temp_r2) + M2C_FIELD(arg0, s32 *, 0));
}
