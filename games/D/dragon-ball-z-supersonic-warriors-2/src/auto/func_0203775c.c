/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02037204();                                /* extern */
M2C_UNK func_02037298();                            /* extern */

void func_0203775c(void *arg0) {
    s16 *temp_r4;
    s16 temp_r0;

    temp_r4 = M2C_FIELD(arg0, s16 **, 0x30);
    if (func_02037204() != 0) {
        return;
    }
    temp_r0 = *temp_r4;
    if ((s32) temp_r0 > 1) {
        *temp_r4 = temp_r0 - 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
    func_02037298();
}
