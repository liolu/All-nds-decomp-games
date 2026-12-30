#include "m2c.h"
void func_02065880();
void func_02025e30();
s32 func_0208a5c0();
void func_0208c8f0();
void func_01ff9878();
extern M2C_UNK data_ov028_022064f0;
extern M2C_UNK data_ov028_02206538;
extern M2C_UNK data_ov028_02206570;
extern M2C_UNK data_ov028_02206584;

s32 func_ov028_0220010c(s32 arg0, s32 arg1) {
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_022064f0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov028_02206538;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov028_02206570;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02206584;
    func_0208a5c0(arg0 + 0x2E0);
    func_0208c8f0(arg0 + 0x448);
    func_0208c8f0(arg0 + 0x480);
    func_0208c8f0(arg0 + 0x4B8);
    func_01ff9878(arg0 + 0x5B8);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    }
    return arg0;
}
