#include "m2c.h"

void func_02064e44();
void func_02024f0c();
s32 func_020891fc();
extern M2C_UNK data_020fc444;
extern M2C_UNK data_ov033_021ffe10;
extern M2C_UNK data_ov033_021ffe40;

s32 func_ov033_021fcbc0(s32 arg0) {
    s8 *obj0;
    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov033_021ffe10;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov033_021ffe40;
    obj0                             = (s8 *) arg0 + 0x560;
    M2C_FIELD(obj0, M2C_UNK **, 0)   = &data_020fc444;
    M2C_FIELD(obj0, s16 *, 4)        = 0;
    func_020891fc(arg0 + 0x59C);
    return arg0;
}
