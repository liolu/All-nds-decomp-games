#include "m2c.h"
void func_02064e44();
void func_02024f0c();
s32 func_020891fc();
void func_0208b1a8();
void func_01ff9878();
extern M2C_UNK data_ov028_02202f30;
extern M2C_UNK data_ov028_02202f78;
extern M2C_UNK data_ov028_02202fb0;
extern M2C_UNK data_ov028_02202fc4;

s32 func_ov028_021fcc4c(s32 arg0, s32 arg1) {
    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02202f30;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov028_02202f78;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov028_02202fb0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02202fc4;
    func_020891fc(arg0 + 0x2E0);
    func_0208b1a8(arg0 + 0x448);
    func_0208b1a8(arg0 + 0x480);
    func_0208b1a8(arg0 + 0x4B8);
    func_01ff9878(arg0 + 0x5B8);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    }
    return arg0;
}
