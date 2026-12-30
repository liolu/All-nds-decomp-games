#include "m2c.h"
void func_02064e44();
void func_02024f0c();
void func_01ff9878();
s32 func_020891fc();
extern M2C_UNK data_ov013_02201bfc;
extern M2C_UNK data_ov013_02201c2c;

s32 func_ov013_021fcc10(s32 arg0, s32 arg1) {
    s8 var_r0;

    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov013_02201bfc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov013_02201c2c;
    func_01ff9878(arg0 + 0x34C);
    func_020891fc(arg0 + 0x57C);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D8) = ((1));
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D8) = ((0));
    }
    return arg0;
}
