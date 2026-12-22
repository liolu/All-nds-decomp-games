#include "m2c.h"

M2C_UNK func_02004a1c();                     /* extern */
extern M2C_UNK data_02081ddc;

void func_02006b98(void) {
    if (M2C_FIELD(&data_02081ddc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02081ddc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02081ddc, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02081ddc, s32 *, 0x10) = 0;
    func_02004a1c(4);
    M2C_FIELD(&data_02081ddc, s32 *, 8) = 0;
    M2C_FIELD(&data_02081ddc, s32 *, 4) = 0;
}
