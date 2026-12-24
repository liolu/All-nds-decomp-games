/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_01ff9590();
M2C_UNK *func_02003e50();
M2C_UNK func_021356d0();
s32 func_021366d4();
M2C_UNK func_021366e8();
extern M2C_UNK data_02171690;
M2C_UNK *func_020043b4(void *arg0, s16 arg1, s32 arg2, char arg3) {
    M2C_UNK *var_r1;
    s32 sp4;
    s32 sp0;
    M2C_UNK *var_r4;
    M2C_UNK **new_var;
    sp0    = arg3;
    sp4    = func_021366d4();
    var_r4 = func_01ff9590(&data_02171690, 0x10);
    if (var_r4 != ((void *) 0)) {
        var_r4 = func_02003e50();
    }
    *((s16 *) (((s8 *) var_r4) + 0xA)) = arg1;
    *((s32 *) (((s8 *) var_r4) + 0xC)) = arg2;
    if (sp0) {
        var_r1 = *((M2C_UNK **) (((s8 *) arg0) + 0xD8));
    } else {
        var_r1 = arg0 + 0xD8;
    }
    new_var                               = (M2C_UNK **) (((s8 *) var_r1) + 4);
    *((M2C_UNK **) (((s8 *) var_r4) + 4)) = (M2C_UNK *) (*new_var);
    *((M2C_UNK **) (((s8 *) var_r4) + 0)) = var_r1;
    *(*new_var)                           = var_r4;
    *new_var                              = var_r4;
    func_021356d0(arg0 + 0x14);
    func_021366e8(sp4);
    return var_r4;
}
