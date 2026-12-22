/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02029e0c();                /* extern */
M2C_UNK func_02041300();           /* extern */

void func_0203604c(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1B0);
    func_02041300(arg1, arg2, arg3);
    if (temp_r4 == 0) {
        return;
    }
    if (arg1 <= arg2) {
        return;
    }
    func_02029e0c(temp_r4, -1);
}
