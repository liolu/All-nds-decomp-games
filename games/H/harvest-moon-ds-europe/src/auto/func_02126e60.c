#include "engine.h"
#include "m2c.h"

M2C_UNK func_02124cd8(M2C_UNK, M2C_UNK);
M2C_UNK func_0212515c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0212696c(M2C_UNK, M2C_UNK);
void func_02126998(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02126a18(M2C_UNK, M2C_UNK);

extern M2C_UNK data_022bcb88;
extern M2C_UNK data_022bd5dc;
extern M2C_UNK data_022bd5f4;

void func_02126e60(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    func_0212696c(arg1, func_0212515c((s32) &data_022bcb88, arg0, arg2));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    if (arg2 != 0) {
        var_r0 = func_02124cd8((s32) &data_022bd5dc, 8);
    } else {
        var_r0 = func_02124cd8((s32) &data_022bd5f4, 8);
    }
    func_02126a18(arg1, var_r0);
    func_02126998(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
