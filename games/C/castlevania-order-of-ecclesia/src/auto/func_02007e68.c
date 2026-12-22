#include "m2c.h"

M2C_UNK func_0200a190();                            /* extern */
M2C_UNK func_0200a29c();          /* extern */
s32 func_0200a2e8();                /* extern */
extern M2C_UNK data_020f6f6c;
extern M2C_UNK func_02007ebc;

void func_02007e68(void) {
    if (M2C_FIELD(&data_020f6f6c, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_020f6f6c, u16 *, 2) = 1U;
    func_0200a190();
    do {

    } while (func_0200a2e8(0xC, 1) == 0);
    func_0200a29c(0xC, &func_02007ebc);
}
