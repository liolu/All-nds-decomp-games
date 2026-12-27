#include "m2c.h"

M2C_UNK func_020c6b18();                     /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
s32 func_020c87d0();                                /* extern */
extern M2C_UNK func_020c86dc;

void func_020c8700(void) {
    func_020c700c(7, &func_020c86dc);
    if (func_020c87d0() == 0) {
        return;
    }
    if (func_020c7058(7, 1) != 0) {
        return;
    }
    do {
        func_020c6b18(0x64);
    } while (func_020c7058(7, 1) == 0);
}
