/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0207bccc();                                /* extern */
M2C_UNK func_0207cec0();                     /* extern */
s32 func_0207efd0();                /* extern */
M2C_UNK func_0207eff8();          /* extern */
extern M2C_UNK func_0207e464;

void func_0207e3f8(void) {
    func_0207eff8(7, &func_0207e464);
    if (func_0207bccc() != 0) {
        return;
    }
    if (func_0207efd0(7, 1) != 0) {
        return;
    }
    do {
        func_0207cec0(0x64);
    } while (func_0207efd0(7, 1) == 0);
}
