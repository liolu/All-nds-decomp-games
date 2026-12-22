/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0204ecdc();                            /* extern */
s32 func_0204ed24();                                /* extern */

void func_020dae40(void) {
    if (func_0204ed24() == 1) {
        func_0204ecdc();
        return;
    }
    func_01ff8c9c(0);
    func_01ff8c9c(1);
    func_01ff8d78(0);
    func_01ff8d78(1);
}
