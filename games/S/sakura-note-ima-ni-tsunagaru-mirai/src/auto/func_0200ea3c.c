#include "m2c.h"

M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
extern M2C_UNK data_020a6258;
extern M2C_UNK func_0200ea90;

void func_0200ea3c(void) {
    if (M2C_FIELD(&data_020a6258, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_020a6258, u16 *, 2) = 1U;
    func_02010cd4();
    do {

    } while (func_02010e2c(0xC, 1) == 0);
    func_02010de0(0xC, &func_0200ea90);
}
