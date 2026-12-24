#include "m2c.h"

void func_02024e2c();
s32 func_02088dac();
void func_01ff9878();
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea5b0;
extern M2C_UNK data_020ead10;
extern M2C_UNK data_020ead44;
extern M2C_UNK data_020ead58;
extern M2C_UNK data_020fbc50;

void *func_02012e88(s32 arg0) {
    s8 *obj0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    func_02024e2c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ea5b0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020ead10;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020ead44;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ead58;
    obj0                               = (s8 *) arg0 + 0x2EC;
    M2C_FIELD(obj0, M2C_UNK **, 0)     = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)          = 0;
    func_02088dac(arg0 + 0x328);
    func_01ff9878(arg0 + 0x484);
    return arg0;
}
