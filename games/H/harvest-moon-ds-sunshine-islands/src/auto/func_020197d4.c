#include "m2c.h"

M2C_UNK func_02017e2c();                     /* extern */
s32 func_020198a4();                                /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
extern M2C_UNK func_020197b0;

void func_020197d4(void) {
    func_02019fe8(7, &func_020197b0);
    if (func_020198a4() == 0) {
        return;
    }
    if (func_0201a034(7, 1) != 0) {
        return;
    }
    do {
        func_02017e2c(0x64);
    } while (func_0201a034(7, 1) == 0);
}
