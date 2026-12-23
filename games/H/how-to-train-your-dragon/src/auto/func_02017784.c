/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007aa8();                            /* extern */
s32 func_0200977c();                                /* extern */
M2C_UNK func_0201763c();                            /* extern */

void func_02017784(void) {
    if (func_0200977c() != 0) {
        do {
            func_02007aa8();
        } while (func_0200977c() != 0);
    }
    func_0201763c();
}
