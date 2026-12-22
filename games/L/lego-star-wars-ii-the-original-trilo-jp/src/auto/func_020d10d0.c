/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ceaa8();                     /* extern */
s32 func_020d11a0();                                /* extern */
M2C_UNK func_020d1480();          /* extern */
s32 func_020d14cc();                /* extern */
extern M2C_UNK func_020d10ac;

void func_020d10d0(void) {
    func_020d1480(7, &func_020d10ac);
    if (func_020d11a0() == 0) {
        return;
    }
    if (func_020d14cc(7, 1) != 0) {
        return;
    }
    do {
        func_020ceaa8(0x64);
    } while (func_020d14cc(7, 1) == 0);
}
