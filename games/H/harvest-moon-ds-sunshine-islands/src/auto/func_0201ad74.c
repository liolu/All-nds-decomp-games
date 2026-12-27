#include "m2c.h"

M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
extern M2C_UNK data_020d1fa8;
extern M2C_UNK func_0201aaf4;

void func_0201ad74(void) {
    if (M2C_FIELD(&data_020d1fa8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020d1fa8, u16 *, 0) = 1U;
    func_02019edc();
    M2C_FIELD(&data_020d1fa8, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020d1fa8, s32 *, 4)    = 0;
    M2C_FIELD(&data_020d1fa8, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020d1fa8, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020d1fa8, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020d1fa8, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020d1fa8, s16 *, 0x38) = 0;
    do {

    } while (func_0201a034(6, 1) == 0);
    func_02019fe8(6, &func_0201aaf4);
}
