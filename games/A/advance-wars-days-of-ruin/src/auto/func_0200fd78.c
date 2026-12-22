#include "m2c.h"

M2C_UNK func_02007958();                            /* extern */
s32 func_0200fd68();                                /* extern */

void func_0200fd78(void) {
    if (func_0200fd68() != 0) {
        return;
    }
    func_02007958();
}
