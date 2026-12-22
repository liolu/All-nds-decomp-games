/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023244();                            /* extern */
s32 func_0202378c();                                /* extern */
M2C_UNK func_0202407c();                            /* extern */

void func_0202375c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02023244();
        func_0202407c();
        return;
    }
    if (func_0202378c() != 0) {
        return;
    }
    func_0202407c();
}
