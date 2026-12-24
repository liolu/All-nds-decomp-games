#include "m2c.h"

void func_02088dac();
void func_0201b904();
extern M2C_UNK data_020eb79c;

s32 func_0201a698(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eb79c;
    func_02088dac(arg0 + 0x28);
    func_0201b904(arg0 + 0x184);
    return arg0;
}
