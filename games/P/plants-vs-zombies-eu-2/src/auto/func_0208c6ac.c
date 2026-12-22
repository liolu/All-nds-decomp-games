/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203993c();            /* extern */
M2C_UNK func_0204fdbc();       /* extern */
M2C_UNK func_0206b88c();                            /* extern */
s32 func_0206ef18();                        /* extern */

void func_0208c6ac(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0206b88c();
    temp_r0 = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x130));
    if (temp_r0 == 0) {
        return;
    }
    func_0204fdbc(temp_r0, arg1, 0);
    func_0203993c(arg1, 1);
    func_0204fdbc(temp_r0, arg1, 7);
    func_0203993c(arg1, 0);
    func_0204fdbc(temp_r0, arg1, 8);
}
