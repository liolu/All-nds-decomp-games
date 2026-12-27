#include "m2c.h"

M2C_UNK func_0212d3c0(M2C_UNK);                     /* extern */
s32 func_0212e978();                                /* extern */
M2C_UNK func_0212f0bc(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0212f108(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_0212e87c;

void func_0212e8a0(void) {
    func_0212f0bc(7, &func_0212e87c);
    if (func_0212e978() == 0) {
        return;
    }
    if (func_0212f108(7, 1) != 0) {
        return;
    }
    do {
        func_0212d3c0(0x64);
    } while (func_0212f108(7, 1) == 0);
}
