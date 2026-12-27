#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212fcb8(M2C_UNK, M2C_UNK);
M2C_UNK func_0213013c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0213194c(M2C_UNK, M2C_UNK);
void func_02131978(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021319f8(M2C_UNK, M2C_UNK);

extern M2C_UNK data_022c7788;
extern M2C_UNK data_022c81dc;
extern M2C_UNK data_022c81f4;

void func_02131e40(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    func_0213194c(arg1, func_0213013c((s32) &data_022c7788, arg0, arg2));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    if (arg2 != 0) {
        var_r0 = func_0212fcb8((s32) &data_022c81dc, 8);
    } else {
        var_r0 = func_0212fcb8((s32) &data_022c81f4, 8);
    }
    func_021319f8(arg1, var_r0);
    func_02131978(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
