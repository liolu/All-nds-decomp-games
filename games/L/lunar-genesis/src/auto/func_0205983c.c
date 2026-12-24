/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02015e80(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0202e8d8(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0207f7bc(s32, s32, M2C_UNK);           /* extern */
extern s32 data_020aca84;
extern s32 data_020aca88;

void func_0205983c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r2;

    temp_r4 = func_02015e80(arg0, arg2, 0);
    if (arg3 != 0) {
        var_r2 = func_0202e8d8(data_020aca84, arg1);
    } else {
        var_r2 = func_0202e8d8(data_020aca88, arg1);
    }
    func_0207f7bc(temp_r4, var_r2 + (arg4 << 8), 0x100);
}
