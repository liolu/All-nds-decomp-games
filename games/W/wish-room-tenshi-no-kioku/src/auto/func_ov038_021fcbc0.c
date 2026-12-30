#include "m2c.h"

void func_02064e44();
void func_02024f0c();
void func_0207f0b0();
s32 func_020891fc();
extern M2C_UNK data_020fc444;
extern M2C_UNK data_ov038_02200858;
extern M2C_UNK data_ov038_022008f0;
extern M2C_UNK data_ov038_02200928;
extern M2C_UNK data_ov038_0220093c;

s32 func_ov038_021fcbc0(s32 arg0) {
    s8 *obj0;
    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_02200858;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov038_022008f0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov038_02200928;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_0220093c;
    func_0207f0b0(arg0 + 0x2CC);
    func_0207f0b0(arg0 + 0x338);
    func_020891fc(arg0 + 0x3A8);
    obj0                           = (s8 *) arg0 + 0x510;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fc444;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x540)  = 0;
    return arg0;
}
