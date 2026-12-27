#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
s32 func_0214a73c();                                /* extern */
s32 func_0214ac44();                                /* extern */

void func_0214ac64(void) {
    if (func_0214a73c() != 0) {
        return;
    }
    if (func_0214ac44() != 0) {
        return;
    }
    func_02143fc8();
}
