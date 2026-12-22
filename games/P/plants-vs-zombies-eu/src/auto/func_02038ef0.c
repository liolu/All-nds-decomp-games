/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b97d0();        /* extern */

void func_02038ef0(void *arg0, M2C_UNK arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r1 == 0) {
        return;
    }
    func_020b97d0(arg0, temp_r1, arg1);
}
