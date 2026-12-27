#include "engine.h"
#include "m2c.h"

M2C_UNK func_02130748(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02132e54(M2C_UNK, M2C_UNK);
void func_02132de0(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022bfe10;

void func_02132728(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    var_r1 = 0;
    if (arg2 != 0) {
        var_r1 = func_02130748((s32) &data_022bfe10, arg0, 1);
    }
    if (arg3 != 0) {
        var_r1 = func_02130748((s32) &data_022bfe10, arg0, 0);
    }
    if (var_r1 == 0) {
        return;
    }
    func_02132e54(arg1, var_r1);
    func_02132de0(arg1, 0, 0);
}
