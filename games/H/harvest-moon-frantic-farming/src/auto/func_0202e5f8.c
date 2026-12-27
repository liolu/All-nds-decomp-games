#include "m2c.h"

M2C_UNK func_0202ccdc();                     /* extern */
M2C_UNK func_0202d0e8();          /* extern */
s32 func_0202d134();                /* extern */
s32 func_0202e6c8();                                /* extern */
extern M2C_UNK func_0202e5d4;

void func_0202e5f8(void) {
    func_0202d0e8(7, &func_0202e5d4);
    if (func_0202e6c8() == 0) {
        return;
    }
    if (func_0202d134(7, 1) != 0) {
        return;
    }
    do {
        func_0202ccdc(0x64);
    } while (func_0202d134(7, 1) == 0);
}
