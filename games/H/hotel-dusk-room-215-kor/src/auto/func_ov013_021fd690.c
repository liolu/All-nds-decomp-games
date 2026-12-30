#include "m2c.h"
void func_02065558();
void func_020257d4();
void func_01ff9878();
s32 func_02089acc();
extern M2C_UNK data_ov013_022028f4;
extern M2C_UNK data_ov013_02202924;

s32 func_ov013_021fd690(s32 arg0, s32 arg1) {
    s8 var_r0;

    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov013_022028f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov013_02202924;
    func_01ff9878(arg0 + 0x34C);
    func_02089acc(arg0 + 0x57C);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D8) = ((1));
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D8) = ((0));
    }
    return arg0;
}
