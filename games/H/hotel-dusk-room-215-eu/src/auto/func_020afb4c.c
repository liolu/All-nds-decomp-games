#include "m2c.h"

void func_02065880();
void func_02025e30();
void func_01ff9878();
void func_0208c8f0();
s32 func_0208a5c0();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_020ff7b4;
extern M2C_UNK data_020ff7ec;

s32 func_020afb4c(s32 arg0, s16 arg1) {
    s8 *obj0;
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020ff7b4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020ff7ec;
    func_01ff9878(arg0 + 0x308);
    func_0208c8f0(arg0 + 0x534);
    func_0208a5c0(arg0 + 0x554);
    obj0                           = (s8 *) arg0 + 0x6B0;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fe834;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x2AC)  = arg1;
    return arg0;
}
