#include "m2c.h"

void func_02064e44();
void func_02024f0c();
void func_0208b1a8();
s32 func_020891fc();
extern M2C_UNK data_ov010_02202184;
extern M2C_UNK data_ov010_022021b4;

s32 func_ov010_021fcc4c(s32 arg0, s32 arg1) {

    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov010_02202184;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov010_022021b4;
    func_0208b1a8(arg0 + 0x644);
    func_0208b1a8(arg0 + 0x664);
    func_020891fc(arg0 + 0x690);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    }
    return arg0;
}
