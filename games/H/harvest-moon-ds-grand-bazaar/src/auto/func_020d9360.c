/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020c6b18();                     /* extern */
M2C_UNK func_020ca220();                            /* extern */
s32 func_020eb7ec();                         /* extern */

void func_020d9360(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020c6b18(0x01000000);
    func_020ca220();
}
