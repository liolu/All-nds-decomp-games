#include "m2c.h"

void func_02065558();
void func_020257d4();
void func_0203008c();
void func_020911bc();
s32 func_020c37e8();
extern M2C_UNK data_ov031_021feb3c;
extern M2C_UNK data_ov031_021feb74;
extern M2C_UNK data_ov031_021feb88;

s32 func_ov031_021fd640(s32 arg0) {
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    func_0203008c(arg0 + 0x2A8);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov031_021feb3c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov031_021feb74;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov031_021feb88;
    func_020911bc(arg0 + 0x640);
    M2C_FIELD(arg0, s32 *, 0x754) = 0;
    M2C_FIELD(arg0, s8 *, 0x758)  = 0;
    func_020c37e8(arg0 + 0x734, 0, 0x18);
    return arg0;
}
