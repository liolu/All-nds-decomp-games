#include "m2c.h"

void func_020a7784();
s32 func_02089acc();
void func_01ff9878();
extern M2C_UNK data_020fbf98;
extern M2C_UNK data_020fc228;

s32 func_020aab08(s32 arg0) {
    s8 *obj0;
    func_020a7784(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc228;
    func_02089acc(arg0 + 0x8);
    obj0                           = (s8 *) arg0 + 0x164;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbf98;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x194);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return arg0;
}
