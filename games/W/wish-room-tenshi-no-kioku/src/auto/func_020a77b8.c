#include "m2c.h"

void func_020a6498();
s32 func_020891fc();
void func_01ff9878();
extern M2C_UNK data_020fc444;
extern M2C_UNK data_020fc484;

s32 func_020a77b8(s32 arg0) {
    s8 *obj0;
    func_020a6498(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc484;
    func_020891fc(arg0 + 0x1C);
    obj0                           = (s8 *) arg0 + 0x178;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fc444;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x1A8);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return arg0;
}
