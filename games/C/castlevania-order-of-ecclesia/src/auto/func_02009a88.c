#include "m2c.h"

M2C_UNK func_02007e40();                     /* extern */
s32 func_02009b58();                                /* extern */
M2C_UNK func_0200a29c();          /* extern */
s32 func_0200a2e8();                /* extern */
extern M2C_UNK func_02009a64;

void func_02009a88(void) {
    func_0200a29c(7, &func_02009a64);
    if (func_02009b58() == 0) {
        return;
    }
    if (func_0200a2e8(7, 1) != 0) {
        return;
    }
    do {
        func_02007e40(0x64);
    } while (func_0200a2e8(7, 1) == 0);
}
