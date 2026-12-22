#include "m2c.h"

M2C_UNK func_020051f8();                     /* extern */
extern M2C_UNK data_0212dfd0;

void func_020074c0(void) {
    if (M2C_FIELD(&data_0212dfd0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0212dfd0, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0212dfd0, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0212dfd0, s32 *, 0x10) = 0;
    func_020051f8(4);
    M2C_FIELD(&data_0212dfd0, s32 *, 8) = 0;
    M2C_FIELD(&data_0212dfd0, s32 *, 4) = 0;
}
