#include "m2c.h"

void func_02064990();
void func_02024e2c();
void func_0207ec60();
s32 func_02088dac();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_ov038_02200758;
extern M2C_UNK data_ov038_022007f0;
extern M2C_UNK data_ov038_02200828;
extern M2C_UNK data_ov038_0220083c;

s32 func_ov038_021fcb40(s32 arg0) {
    s8 *obj0;
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_02200758;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov038_022007f0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov038_02200828;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_0220083c;
    func_0207ec60(arg0 + 0x2CC);
    func_0207ec60(arg0 + 0x338);
    func_02088dac(arg0 + 0x3A8);
    obj0                           = (s8 *) arg0 + 0x510;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x540)  = 0;
    return arg0;
}
