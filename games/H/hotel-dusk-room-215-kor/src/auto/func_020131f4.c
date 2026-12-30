#include "m2c.h"

void func_020257d4();
s32 func_02089acc();
void func_01ff9878();
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020ec3e0;
extern M2C_UNK data_020ec414;
extern M2C_UNK data_020ec428;
extern M2C_UNK data_020fbf98;

void *func_020131f4(s32 arg0) {
    s8 *obj0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    func_020257d4(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020ec3e0;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020ec414;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ec428;
    obj0                               = (s8 *) arg0 + 0x2EC;
    M2C_FIELD(obj0, M2C_UNK **, 0)     = &data_020fbf98;
    M2C_FIELD(obj0, s16 *, 4)          = 0;
    func_02089acc(arg0 + 0x328);
    func_01ff9878(arg0 + 0x484);
    return arg0;
}
