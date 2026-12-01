#include "m2c.h"

s32 func_01ff8000(M2C_UNK, M2C_UNK);
M2C_UNK func_02030eac(s32 *);
M2C_UNK func_02030eb8(s32 *, M2C_UNK);
s32 func_0203dd00(u32, M2C_UNK);
M2C_UNK func_0204e760();
M2C_UNK func_0204e800(s32, s32, M2C_UNK);
M2C_UNK func_0204e870();
M2C_UNK func_0204e8b8();
M2C_UNK func_0204e8d0(s32, s32, M2C_UNK);
M2C_UNK func_0204e934();
M2C_UNK func_02050afc(s32, M2C_UNK);
M2C_UNK func_0205203c(s32, s32, M2C_UNK);

void func_0203dc18(s32 arg0, M2C_UNK arg1, u32 arg2, M2C_UNK arg3) {
    s32 sp0;
    s32 temp_r4;
    s32 var_r8;

    sp0 = 0;
    func_02030eac(&sp0);
    if (!(arg0 & 3)) {
        var_r8 = arg0;
    } else {
        var_r8 = (func_01ff8000(arg1, 0x204) + 3) & ~3;
        func_0205203c(arg0, var_r8, 0x200);
    }
    temp_r4 = func_0203dd00(arg2, arg3);
    func_02050afc(var_r8, 0x200);
    switch (arg2) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            func_0204e760();
            func_0204e800(var_r8, temp_r4, 0x200);
            func_0204e870();
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            func_0204e8b8();
            func_0204e8d0(var_r8, temp_r4, 0x200);
            func_0204e934();
            break;
    }
    func_02030eb8(&sp0, arg1);
}
