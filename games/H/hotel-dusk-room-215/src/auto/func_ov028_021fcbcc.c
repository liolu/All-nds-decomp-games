#include "m2c.h"
void func_02064990();
void func_02024e2c();
s32 func_02088dac();
void func_0208b0dc();
void func_01ff9878();
extern M2C_UNK data_ov028_02202eb0;
extern M2C_UNK data_ov028_02202ef8;
extern M2C_UNK data_ov028_02202f30;
extern M2C_UNK data_ov028_02202f44;

s32 func_ov028_021fcbcc(s32 arg0, s32 arg1) {
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02202eb0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov028_02202ef8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov028_02202f30;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02202f44;
    func_02088dac(arg0 + 0x2E0);
    func_0208b0dc(arg0 + 0x448);
    func_0208b0dc(arg0 + 0x480);
    func_0208b0dc(arg0 + 0x4B8);
    func_01ff9878(arg0 + 0x5B8);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    }
    return arg0;
}
