#include "m2c.h"

void func_020a6490();
s32 func_02088dac();
void func_01ff9878();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_020fbc90;

s32 func_020a7628(s32 arg0) {
    s8 *obj0;
    func_020a6490(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbc90;
    func_02088dac(arg0 + 0x1C);
    obj0                           = (s8 *) arg0 + 0x178;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x1A8);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return arg0;
}
