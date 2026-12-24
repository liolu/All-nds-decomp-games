#include "m2c.h"

void func_0209a4b4();
void func_02088dac();
extern M2C_UNK data_020f77b8;

s32 func_0206adf4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f77b8;
    func_0209a4b4(arg0 + 0x4);
    func_02088dac(arg0 + 0x38);
    return arg0;
}
