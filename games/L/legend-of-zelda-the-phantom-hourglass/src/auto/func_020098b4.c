#include "m2c.h"

M2C_UNK func_02008b04();          /* extern */
s32 func_02008b50();                /* extern */
s32 func_02009984();                                /* extern */
M2C_UNK func_0200eebc();                     /* extern */
extern M2C_UNK func_02009890;

void func_020098b4(void) {
    func_02008b04(7, &func_02009890);
    if (func_02009984() == 0) {
        return;
    }
    if (func_02008b50(7, 1) != 0) {
        return;
    }
    do {
        func_0200eebc(0x64);
    } while (func_02008b50(7, 1) == 0);
}
