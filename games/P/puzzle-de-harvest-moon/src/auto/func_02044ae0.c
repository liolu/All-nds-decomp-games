#include "m2c.h"

M2C_UNK func_020435f8();                     /* extern */
s32 func_02044bb0();                                /* extern */
M2C_UNK func_020452c4();          /* extern */
s32 func_02045310();                /* extern */
extern M2C_UNK func_02044abc;

void func_02044ae0(void) {
    func_020452c4(7, &func_02044abc);
    if (func_02044bb0() == 0) {
        return;
    }
    if (func_02045310(7, 1) != 0) {
        return;
    }
    do {
        func_020435f8(0x64);
    } while (func_02045310(7, 1) == 0);
}
