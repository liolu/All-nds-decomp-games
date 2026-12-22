/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205fb24();                                /* extern */
M2C_UNK func_020612f8();                     /* extern */
s32 func_020637c4();                /* extern */
M2C_UNK func_020637ec();          /* extern */
extern M2C_UNK func_020627e8;

void func_0206277c(void) {
    func_020637ec(7, &func_020627e8);
    if (func_0205fb24() != 0) {
        return;
    }
    if (func_020637c4(7, 1) != 0) {
        return;
    }
    do {
        func_020612f8(0x64);
    } while (func_020637c4(7, 1) == 0);
}
