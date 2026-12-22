#include "m2c.h"

M2C_UNK func_0200ea14();                     /* extern */
s32 func_020104e0();                                /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
extern M2C_UNK func_020103ec;

void func_02010410(void) {
    func_02010de0(7, &func_020103ec);
    if (func_020104e0() == 0) {
        return;
    }
    if (func_02010e2c(7, 1) != 0) {
        return;
    }
    do {
        func_0200ea14(0x64);
    } while (func_02010e2c(7, 1) == 0);
}
