/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0208e4fc();                                /* extern */
M2C_UNK func_0208e584();                            /* extern */
M2C_UNK func_0208e6b0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0208e720(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_020931c4(s32 arg0) {
    if (arg0 == 5) {
        func_0208e6b0(0, 2);
    }
    if (func_0208e4fc() != 0) {
        func_0208e720(-0x640, 0, 0xC8);
    }
    func_0208e584();
    if (arg0 != 0xA0) {
        return;
    }
    func_0208e720(0, 0x640, 0x64);
}
