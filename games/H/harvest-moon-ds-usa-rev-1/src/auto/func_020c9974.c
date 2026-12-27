#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
M2C_UNK func_02147c0c();                            /* extern */
s32 func_02147c88(M2C_UNK *);                       /* extern */
M2C_UNK func_02147cfc(M2C_UNK *);                   /* extern */

void func_020c9974(void) {
    u8 sp0[8];

    func_02147c0c();
    if (func_02147c88(sp0) == 0) {
        func_02143fc8();
    }
    func_02147cfc(sp0);
}
