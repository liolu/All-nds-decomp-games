#include "m2c.h"

void func_02065880();
void func_02025e30();
void func_02080474();
s32 func_0208a5c0();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_ov038_02203d18;
extern M2C_UNK data_ov038_02203db0;
extern M2C_UNK data_ov038_02203de8;
extern M2C_UNK data_ov038_02203dfc;

s32 func_ov038_02200080(s32 arg0) {
    s8 *obj0;
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_02203d18;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov038_02203db0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov038_02203de8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_02203dfc;
    func_02080474(arg0 + 0x2CC);
    func_02080474(arg0 + 0x338);
    func_0208a5c0(arg0 + 0x3A8);
    obj0                           = (s8 *) arg0 + 0x510;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fe834;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x540)  = 0;
    return arg0;
}
