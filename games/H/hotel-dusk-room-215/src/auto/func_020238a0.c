#include "m2c.h"

s32 func_02088dac();
extern M2C_UNK data_020ebd20;

s32 func_020238a0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebd20;
    func_02088dac(arg0 + 0xc);
    return arg0;
}
