#include "m2c.h"

void func_02065880();
void func_02025e30();
s32 func_0208a5c0();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_ov033_022032f0;
extern M2C_UNK data_ov033_02203320;

s32 func_ov033_02200080(s32 arg0) {
    s8 *obj0;
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov033_022032f0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov033_02203320;
    obj0                             = (s8 *) arg0 + 0x560;
    M2C_FIELD(obj0, M2C_UNK **, 0)   = &data_020fe834;
    M2C_FIELD(obj0, s16 *, 4)        = 0;
    func_0208a5c0(arg0 + 0x59C);
    return arg0;
}
