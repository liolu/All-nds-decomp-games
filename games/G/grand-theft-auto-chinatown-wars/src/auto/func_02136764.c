#include "m2c.h"

M2C_UNK func_02137c4c();                            /* extern */
M2C_UNK func_02137d00();          /* extern */
s32 func_02137d4c();                /* extern */
extern M2C_UNK data_021f9824;
extern M2C_UNK func_021367b8;

void func_02136764(void) {
    if (M2C_FIELD(&data_021f9824, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_021f9824, u16 *, 2) = 1U;
    func_02137c4c();
    do {

    } while (func_02137d4c(0xC, 1) == 0);
    func_02137d00(0xC, &func_021367b8);
}
