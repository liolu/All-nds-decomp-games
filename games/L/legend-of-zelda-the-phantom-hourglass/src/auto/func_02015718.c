#include "m2c.h"

extern M2C_UNK data_0205adc0;

void func_02015718(void) {
    if (M2C_FIELD(&data_0205adc0, s32 *, 0xC) == 0) {
        return;
    }
    M2C_FIELD(&data_0205adc0, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0205adc0, s8 *, 0)     = 0;
    M2C_FIELD(&data_0205adc0, s32 *, 0x10) = 0;
}
