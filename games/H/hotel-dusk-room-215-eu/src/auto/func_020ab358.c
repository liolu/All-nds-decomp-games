#include "m2c.h"

void func_020a7fd4();
s32 func_0208a5c0();
void func_01ff9878();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_020fe9a0;

s32 func_020ab358(s32 arg0) {
    s8 *obj0;
    func_020a7fd4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe9a0;
    func_0208a5c0(arg0 + 0x8);
    obj0                           = (s8 *) arg0 + 0x164;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fe834;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x194);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return arg0;
}
