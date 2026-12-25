#include "m2c.h"
void func_02064990();
void func_02024e2c();
void func_0207ec60();
s32 func_02088dac();
void func_02099588();
extern M2C_UNK data_ov039_021fe9d8;
extern M2C_UNK data_ov039_021fea70;
extern M2C_UNK data_ov039_021feaa8;
extern M2C_UNK data_ov039_021feabc;

s32 func_ov039_021fcbc0(s32 arg0, s32 arg1) {
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021fe9d8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov039_021fea70;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov039_021feaa8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021feabc;
    func_0207ec60(arg0 + 0x2CC);
    func_02088dac(arg0 + 0x340);
    func_02099588(arg0 + 0x49C);
    func_02099588(arg0 + 0x4A4);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0x49;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0x42;
    }
    return arg0;
}
