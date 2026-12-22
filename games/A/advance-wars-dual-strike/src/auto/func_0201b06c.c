/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201af64();                            /* extern */
s32 func_0201b100();                                /* extern */
M2C_UNK func_0201d26c();                            /* extern */

void func_0201b06c(s32 *arg0) {
    if (*arg0 != 0) {
        *arg0 = 0;
        if (func_0201b100() != 0) {
            return;
        }
        func_0201d26c();
        func_0201af64();
        return;
    }
    *arg0 = 0;
}
