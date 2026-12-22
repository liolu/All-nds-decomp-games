#include "m2c.h"

M2C_UNK func_0200758c();                     /* extern */
s32 func_020096fc();                                /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
extern M2C_UNK func_02009608;

void func_0200962c(void) {
    func_02009e40(7, &func_02009608);
    if (func_020096fc() == 0) {
        return;
    }
    if (func_02009e8c(7, 1) != 0) {
        return;
    }
    do {
        func_0200758c(0x64);
    } while (func_02009e8c(7, 1) == 0);
}
