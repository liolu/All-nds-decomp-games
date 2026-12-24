#include "m2c.h"

s32 func_02088dac();
extern M2C_UNK data_020ea28c;

s32 func_0200cf50(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ea28c;
    func_02088dac(arg0 + 0x14);
    return arg0;
}
