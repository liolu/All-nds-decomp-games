#include "m2c.h"

void func_02064990();
void func_02024e2c();
void func_0202fb7c();
void func_0208f824();
s32 func_020c39b0();
extern M2C_UNK data_ov031_021fe038;
extern M2C_UNK data_ov031_021fe070;
extern M2C_UNK data_ov031_021fe084;

s32 func_ov031_021fcb40(s32 arg0) {
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    func_0202fb7c(arg0 + 0x2A8);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov031_021fe038;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov031_021fe070;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov031_021fe084;
    func_0208f824(arg0 + 0x640);
    M2C_FIELD(arg0, s32 *, 0x754) = 0;
    M2C_FIELD(arg0, s8 *, 0x758)  = 0;
    func_020c39b0(arg0 + 0x734, 0, 0x18);
    return arg0;
}
