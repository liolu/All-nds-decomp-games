/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020067a0();                            /* extern */

void func_020b9074(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = 1;
    if (arg1 == 0) {
        return;
    }
    func_020067a0();
}
