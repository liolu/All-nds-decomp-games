#include "m2c.h"

s32 func_0202c8c8();                                /* extern */
M2C_UNK func_0209e468(); /* extern */

void func_020aa4d4(s32 arg0) {
    if ((func_0202c8c8() != 0) && (arg0 & 0x40000000)) {
        return;
    }
    func_0209e468(arg0, 0, 0, 0);
}
