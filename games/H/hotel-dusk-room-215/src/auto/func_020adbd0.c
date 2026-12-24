#include "m2c.h"

void func_02064990();
void func_02024e2c();
void func_01ff9878();
void func_0208b0dc();
s32 func_02088dac();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_020fc3d0;
extern M2C_UNK data_020fc408;

s32 func_020adbd0(s32 arg0, s16 arg1) {
    s8 *obj0;
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020fc3d0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020fc408;
    func_01ff9878(arg0 + 0x308);
    func_0208b0dc(arg0 + 0x534);
    func_02088dac(arg0 + 0x554);
    obj0                           = (s8 *) arg0 + 0x6B0;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x2AC)  = arg1;
    return arg0;
}
