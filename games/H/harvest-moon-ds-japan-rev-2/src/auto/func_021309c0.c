#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212ea14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021310cc(M2C_UNK, M2C_UNK);
void func_02131058(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022be210;

void func_021309c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    var_r1 = 0;
    if (arg2 != 0) {
        var_r1 = func_0212ea14((s32) &data_022be210, arg0, 1);
    }
    if (arg3 != 0) {
        var_r1 = func_0212ea14((s32) &data_022be210, arg0, 0);
    }
    if (var_r1 == 0) {
        return;
    }
    func_021310cc(arg1, var_r1);
    func_02131058(arg1, 0, 0);
}
