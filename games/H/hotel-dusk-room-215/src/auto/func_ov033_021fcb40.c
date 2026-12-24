#include "m2c.h"

void func_02064990();
void func_02024e2c();
s32 func_02088dac();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_ov033_021ffd90;
extern M2C_UNK data_ov033_021ffdc0;

s32 func_ov033_021fcb40(s32 arg0) {
    s8 *obj0;
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov033_021ffd90;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov033_021ffdc0;
    obj0                             = (s8 *) arg0 + 0x560;
    M2C_FIELD(obj0, M2C_UNK **, 0)   = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)        = 0;
    func_02088dac(arg0 + 0x59C);
    return arg0;
}
