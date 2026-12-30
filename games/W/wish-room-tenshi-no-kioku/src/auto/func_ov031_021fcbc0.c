#include "m2c.h"

void func_02064e44();
void func_02024f0c();
void func_0202fc80();
void func_0208f8f0();
s32 func_020c3c9c();
extern M2C_UNK data_ov031_021fe0b8;
extern M2C_UNK data_ov031_021fe0f0;
extern M2C_UNK data_ov031_021fe104;

s32 func_ov031_021fcbc0(s32 arg0) {
    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    func_0202fc80(arg0 + 0x2A8);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov031_021fe0b8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov031_021fe0f0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov031_021fe104;
    func_0208f8f0(arg0 + 0x640);
    M2C_FIELD(arg0, s32 *, 0x754) = 0;
    M2C_FIELD(arg0, s8 *, 0x758)  = 0;
    func_020c3c9c(arg0 + 0x734, 0, 0x18);
    return arg0;
}
