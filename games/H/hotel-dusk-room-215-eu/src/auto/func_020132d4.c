#include "m2c.h"

void func_02025e30();
s32 func_0208a5c0();
void func_01ff9878();
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020edac0;
extern M2C_UNK data_020edaf4;
extern M2C_UNK data_020edb08;
extern M2C_UNK data_020fe834;

void *func_020132d4(s32 arg0) {
    s8 *obj0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    func_02025e30(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020edac0;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020edaf4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020edb08;
    obj0                               = (s8 *) arg0 + 0x2EC;
    M2C_FIELD(obj0, M2C_UNK **, 0)     = &data_020fe834;
    M2C_FIELD(obj0, s16 *, 4)          = 0;
    func_0208a5c0(arg0 + 0x328);
    func_01ff9878(arg0 + 0x484);
    return arg0;
}
