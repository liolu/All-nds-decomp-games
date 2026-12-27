#include "m2c.h"

M2C_UNK func_020c6b18();                         /* extern */
s32 func_020ca14c();                /* extern */
s32 func_020ca854();                         /* extern */
s32 func_020ca874();                                /* extern */

void func_020caa28(void) {
    func_020c6b18(0x360000);
    if (func_020ca874() == 1) {
        return;
    }
    if (func_020ca14c(2, 0) != 0) {
        do {
            func_020c6b18(0xA3A47);
        } while (func_020ca14c(2, 0) != 0);
    }
    if (func_020ca854(1) != 0) {
        return;
    }
    do {
        func_020c6b18(0xA);
    } while (func_020ca854(1) == 0);
}
