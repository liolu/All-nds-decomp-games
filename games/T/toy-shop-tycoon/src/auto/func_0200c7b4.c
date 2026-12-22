#include "m2c.h"

M2C_UNK func_02006ec0();                            /* extern */
s32 func_0200c7a4();                                /* extern */

void func_0200c7b4(void) {
    if (func_0200c7a4() != 0) {
        return;
    }
    func_02006ec0();
}
