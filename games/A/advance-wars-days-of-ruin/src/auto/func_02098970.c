#include "m2c.h"

M2C_UNK func_020ae548(); /* extern */
M2C_UNK func_020ae67c();                /* extern */
M2C_UNK func_020ae728();                /* extern */

void func_02098970(M2C_UNK arg0, s32 arg1, s32 arg2) {
    if (arg1 & 1) {
        func_020ae548(arg0, 0, 0xA, 6, arg2);
    }
    if (arg1 & 8) {
        func_020ae548(arg0, 0, 8, 8, arg2);
    }
    if (arg1 & 0x10) {
        func_020ae548(arg0, 0, 4, 0xC, arg2);
    }
    if (arg1 & 0x20) {
        func_020ae548(arg0, 0, 0, 0x10, arg2);
    }
    if (arg1 & 2) {
        func_020ae67c(arg0, arg2);
    }
    if (!(arg1 & 4)) {
        return;
    }
    func_020ae728(arg0, arg2);
}
