/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203db0c();   /* extern */
s32 func_020541b8();                                /* extern */
M2C_UNK func_02054374();                      /* extern */

void func_02052e20(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    if (func_020541b8() == 0) {
        return;
    }
    func_02054374(arg0);
    func_0203db0c(7, 0x40, 0);
}
