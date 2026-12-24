#include "m2c.h"

M2C_UNK func_020151b8(s32, M2C_UNK);                /* extern */
s32 func_0201525c(s32);                             /* extern */
s32 *func_02086ce8();                               /* extern */

void func_0208ad1c(void) {
    s32 *temp_r0;

    temp_r0 = func_02086ce8();
    if (func_0201525c(*temp_r0) != 0) {
        return;
    }
    func_020151b8(*temp_r0, 0);
}
