#include "engine.h"
#include "m2c.h"

M2C_UNK func_02118f98(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211b088(M2C_UNK, M2C_UNK);
void func_0211b0b4(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022cb974;

void func_0211b6f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    var_r1 = 0;
    if (arg2 != 0) {
        var_r1 = func_02118f98((s32) &data_022cb974, arg0, 1);
    }
    if (arg3 != 0) {
        var_r1 = func_02118f98((s32) &data_022cb974, arg0, 0);
    }
    if (var_r1 == 0) {
        return;
    }
    func_0211b088(arg1, var_r1);
    func_0211b0b4(arg1, 0, 0);
}
