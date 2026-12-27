#include "m2c.h"

void func_02064990();
void func_02024e2c();
void func_0208b0dc();
s32 func_02088dac();
extern M2C_UNK data_ov010_02202104;
extern M2C_UNK data_ov010_02202134;

s32 func_ov010_021fcbcc(s32 arg0, s32 arg1) {

    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov010_02202104;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov010_02202134;
    func_0208b0dc(arg0 + 0x644);
    func_0208b0dc(arg0 + 0x664);
    func_02088dac(arg0 + 0x690);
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
