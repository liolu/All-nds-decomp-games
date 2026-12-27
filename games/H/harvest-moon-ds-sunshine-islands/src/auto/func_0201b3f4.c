#include "m2c.h"

M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
extern M2C_UNK data_020d1fe4;
extern M2C_UNK func_0201b624;

void func_0201b3f4(void) {
    if (M2C_FIELD(&data_020d1fe4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020d1fe4, u16 *, 0) = 1U;
    M2C_FIELD(&data_020d1fe4, s32 *, 4) = 0;
    M2C_FIELD(&data_020d1fe4, s32 *, 8) = 0;
    func_02019edc();
    do {

    } while (func_0201a034(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_02019fe8(9, &func_0201b624);
}
