#include "m2c.h"

M2C_UNK func_02019db4();                     /* extern */
extern M2C_UNK data_020e9830;

void func_0201bff0(void) {
    if (M2C_FIELD(&data_020e9830, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e9830, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020e9830, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020e9830, s32 *, 0x10) = 0;
    func_02019db4(4);
    M2C_FIELD(&data_020e9830, s32 *, 8) = 0;
    M2C_FIELD(&data_020e9830, s32 *, 4) = 0;
}
