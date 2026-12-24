#include "m2c.h"

void func_020a6490();
s32 func_02088dac();
void func_01ff9878();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_020fbdf0;

s32 func_020a8380(s32 arg0) {
    s8 *obj0;
    func_020a6490(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbdf0;
    func_02088dac(arg0 + 0x3c);
    obj0                           = (s8 *) arg0 + 0x198;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x1c8);
    M2C_FIELD(arg0, s16 *, 0x8) = 0;
    return arg0;
}
