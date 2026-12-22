#include "m2c.h"

M2C_UNK func_02009d34();                            /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
extern M2C_UNK data_0212dfe4;
extern M2C_UNK func_02007608;

void func_020075b4(void) {
    if (M2C_FIELD(&data_0212dfe4, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_0212dfe4, u16 *, 2) = 1U;
    func_02009d34();
    do {

    } while (func_02009e8c(0xC, 1) == 0);
    func_02009e40(0xC, &func_02007608);
}
