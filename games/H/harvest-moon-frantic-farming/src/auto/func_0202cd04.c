#include "m2c.h"

M2C_UNK func_0202cfdc();                            /* extern */
M2C_UNK func_0202d0e8();          /* extern */
s32 func_0202d134();                /* extern */
extern M2C_UNK data_02101380;
extern M2C_UNK func_0202cd58;

void func_0202cd04(void) {
    if (M2C_FIELD(&data_02101380, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_02101380, u16 *, 2) = 1U;
    func_0202cfdc();
    do {

    } while (func_0202d134(0xC, 1) == 0);
    func_0202d0e8(0xC, &func_0202cd58);
}
