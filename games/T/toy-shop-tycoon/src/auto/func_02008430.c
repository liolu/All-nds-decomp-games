#include "m2c.h"

M2C_UNK func_02006c64();                     /* extern */
s32 func_02008500();                                /* extern */
M2C_UNK func_02008c14();          /* extern */
s32 func_02008c60();                /* extern */
extern M2C_UNK func_0200840c;

void func_02008430(void) {
    func_02008c14(7, &func_0200840c);
    if (func_02008500() == 0) {
        return;
    }
    if (func_02008c60(7, 1) != 0) {
        return;
    }
    do {
        func_02006c64(0x64);
    } while (func_02008c60(7, 1) == 0);
}
