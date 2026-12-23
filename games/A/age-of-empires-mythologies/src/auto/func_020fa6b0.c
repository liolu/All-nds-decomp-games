/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02121af0(); /* extern */
M2C_UNK func_02121f20();               /* extern */
s32 func_021239dc();                             /* extern */
extern M2C_UNK data_0215160c;
extern M2C_UNK data_02151668;
extern M2C_UNK data_02151698;

void func_020fa6b0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if ((arg1 != 0) && (var_r4 != 0)) {
        if (var_r4 == -1) {
            var_r4 = func_021239dc(arg1);
        }
        if ((s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4) > (s32) M2C_FIELD(arg0, s32 *, 4)) {
            func_02121af0(&data_02151698, &data_02151668, &data_0215160c, 0x40);
        }
        func_02121f20(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8), arg1, var_r4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
    }
}
