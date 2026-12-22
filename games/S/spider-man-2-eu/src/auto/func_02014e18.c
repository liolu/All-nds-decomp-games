/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203b6a0();                         /* extern */
M2C_UNK func_02059e0c();                         /* extern */

void *func_02014e18(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r4 != 0) {
        func_0203b6a0(temp_r4);
        func_02059e0c(temp_r4);
    }
    return arg0;
}
