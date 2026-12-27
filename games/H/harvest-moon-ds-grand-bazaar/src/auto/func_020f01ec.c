#include "m2c.h"

M2C_UNK func_020ee198();                     /* extern */
M2C_UNK func_020ee26c();                     /* extern */
s32 func_020f4a3c();                                /* extern */

s32 func_020f01ec(void) {
    func_020ee198(8);
    if (func_020f4a3c() == 0) {
        return 0xE;
    }
    func_020ee26c(3);
    return 0x11;
}
