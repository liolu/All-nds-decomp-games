#include "m2c.h"

s32 func_02088dac();
extern M2C_UNK data_020ebe9c;

s32 func_0202449c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebe9c;
    func_02088dac(arg0 + 0x10);
    return arg0;
}
