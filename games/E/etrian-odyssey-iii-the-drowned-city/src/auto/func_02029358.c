/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020292a0();                            /* extern */
M2C_UNK func_020292b4();                     /* extern */

void func_02029358(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_020292a0();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_020292b4(arg0);
}
