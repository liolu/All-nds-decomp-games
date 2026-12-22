#include "m2c.h"

M2C_UNK func_02009d34();                            /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
extern M2C_UNK data_0212fcac;
extern M2C_UNK func_0200dfb8;

void func_0200dd40(void) {
    if (M2C_FIELD(&data_0212fcac, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0212fcac, u16 *, 0) = 1U;
    M2C_FIELD(&data_0212fcac, s32 *, 4) = 0;
    M2C_FIELD(&data_0212fcac, s32 *, 8) = 0;
    func_02009d34();
    do {

    } while (func_02009e8c(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_02009e40(9, &func_0200dfb8);
}
