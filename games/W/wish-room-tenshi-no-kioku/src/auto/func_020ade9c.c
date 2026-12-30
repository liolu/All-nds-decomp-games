#include "m2c.h"

void func_02064e44();
void func_02024f0c();
void func_01ff9878();
void func_0208b1a8();
s32 func_020891fc();
extern M2C_UNK data_020fc444;
extern M2C_UNK data_020fcbec;
extern M2C_UNK data_020fcc24;

s32 func_020ade9c(s32 arg0, s16 arg1) {
    s8 *obj0;
    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020fcbec;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020fcc24;
    func_01ff9878(arg0 + 0x308);
    func_0208b1a8(arg0 + 0x534);
    func_020891fc(arg0 + 0x554);
    obj0                           = (s8 *) arg0 + 0x6B0;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fc444;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x2AC)  = arg1;
    return arg0;
}
