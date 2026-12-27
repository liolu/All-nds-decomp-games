#include "m2c.h"

M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
extern M2C_UNK data_020d2030;
extern M2C_UNK func_0201c88c;

void func_0201c774(void) {
    if (M2C_FIELD(&data_020d2030, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020d2030, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020d2030, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020d2030, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020d2030, s32 *, 0x28) = 0;
    M2C_FIELD(&data_020d2030, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020d2030, s32 *, 0x18) = 0;
    func_02019edc();
    do {

    } while (func_0201a034(5, 1) == 0);
    func_02019fe8(5, &func_0201c88c);
}
