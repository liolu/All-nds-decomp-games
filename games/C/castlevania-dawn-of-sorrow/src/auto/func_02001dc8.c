/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_01ffdc1c();            /* extern */
s32 func_01ffddb8();                             /* extern */

void func_02001dc8(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x2D8) = func_01ffddb8(arg0 + 0x36C);
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x2D8);
    if (temp_r2 == 0) {
        return;
    }
    func_01ffdc1c(arg0 + 0x36C, M2C_FIELD(arg0, s32 *, 0x2E0), temp_r2 * 4);
}
