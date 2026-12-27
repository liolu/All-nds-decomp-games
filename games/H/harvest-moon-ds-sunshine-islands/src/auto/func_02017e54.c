#include "m2c.h"

M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
extern M2C_UNK data_020d0384;
extern M2C_UNK func_02017ea8;

void func_02017e54(void) {
    if (M2C_FIELD(&data_020d0384, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_020d0384, u16 *, 2) = 1U;
    func_02019edc();
    do {

    } while (func_0201a034(0xC, 1) == 0);
    func_02019fe8(0xC, &func_02017ea8);
}
